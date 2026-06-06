#include <iostream>
#include <memory>
#include <mutex>

// std::mutex g_mtx;
// std::unique_lock<std::mutex> lock;

// class Test
// {
// public:
//     Test(std::unique_lock<std::mutex>& lock)
        
//     {
//         lock = std::move(lock);
//         lock.lock();
//     }

//     ~Test()
//     {
//         lock.unlock();
//     }
//     std::unique_lock<std::mutex> lock;
// };

// void foo()
// {
//     // Test t{lock};
//     std::lock_guard<std::mutex> lock {g_mtx};
//     // g_mtx.lock();
//     // g_mtx.unlock();
//     // lock.lock();
//     // thread safe 
//     return;
//     // lock.unlock();
// }

// #include <typeinfo>


// class P
// {

// };

// class D1 : public P {};
// class D2 : public P {};

auto foo()
{
    double i = 10;
    return i;
}

int main()
{

    auto t = foo();

    decltype(t) otherVar = t;

    std::cout << typeid(otherVar).name() << '\n';


    // P* p = new D1;


    // double a;
    // decltype(a) b = a;

    // std::cout << typeid(a).name() << "\n";
    // std::cout << typeid(b).name() << "\n";

    // if (typeid(*p) == typeid(D1)) {
    //     std::cout << "true" << "\n";
    // } else {
    //     std::cout << "false" << "\n";
    // }
    // std::cout << typeid().name() << "\n";



    // std::ostream st("dfjk.tx", std::ostream::app);

    std::shared_ptr<int> ptr = std::make_shared<int>(1);
    // ptr.use_count();

    // *ptr = 10;
    // int* p = ptr.get();
    // std::cout << ptr.use_count() << "\n";
    // std::shared_ptr<int> ptr2 = ptr;
    // std::cout << ptr2.use_count() << "\n";
    // std::cout << *ptr << "\n";
}