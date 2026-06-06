#include <iostream>
#include <thread>

class IRunnable
{
public:
    virtual void run() = 0;
};


class Thread 
{
public:
    Thread(IRunnable& runnable)
        : m_runnable {runnable}
    {

    }

    void start()
    {
        t1 = new std::thread {[&](){
            m_runnable.run();
        }};
        
    }

    ~Thread()
    {
        if (t1->joinable()) {
            t1->join();
        }

        delete t1;
    }

private:
    std::thread* t1;
    IRunnable& m_runnable;
};


class MyTask : public IRunnable
{
public:
    void run() override
    {
        for (int i = 0; i < 10; i++) {
            std::cout << "iterator: " << i << "\n";
            std::this_thread::sleep_for(std::chrono::seconds(1)); //sleep(1);
        }
    }
};

class ShriramTask : public IRunnable
{
public:
    void run() override
    {
        for (int i = 0; i < 10; i++) {
            std::cout << "sleep: " << i << "\n";
            std::this_thread::sleep_for(std::chrono::seconds(1)); //sleep(1);
        }
    }
};

enum class TaskType
{
    TASK_SLEEP,
    TASK_ITER,
};

IRunnable* getObject(TaskType taskType)
{
    switch (taskType) {
        case TaskType::TASK_SLEEP:
            return new ShriramTask;
        case TaskType::TASK_ITER:
            return new MyTask;
        default:
            return nullptr;
    }
}

int main()
{
    IRunnable* p = getObject(TaskType::TASK_ITER);
    Thread t(*p);
    t.start();

    std::cout << "Main thread ...\n";
    for (int i = 0; i < 10; i++) {
        std::cout << "Main iter: "<< i << "\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(500)); //sleep(1);
    }

    delete p;

    return 0;
}