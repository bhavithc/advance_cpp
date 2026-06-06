#include <iostream>
#include <exception>
#include <string>

class MyException : public std::exception
{
public:

    MyException(const std::string& msg) noexcept
    {
        m_msg = std::string("MyEx: ");
        m_msg += msg;
    }

    MyException(const MyException& ) {
        std::cout << "Copy ctor\n";
    }

    void test()
    {
        std::cout << "test\n";
    }

    const char* what() const noexcept
    {
        return (char*)m_msg.c_str();
    }

private:
    std::string m_msg;
};


int divide(int a, int b)
{
    int* p = new int;
    std::cout << "inside divide\n";
    if (b == 0) {
        throw MyException("divb by 0");
    }

    delete p;
    return a / b;
}

int main()
{
    try {
        divide(19, 0);
    } catch (const MyException& e) {
        std::cout << "MyException: " <<  e.what() << "\n";
    } catch (std::runtime_error& e) {
        std::cout << "std::exception: " <<  e.what() << "\n";
    } catch (std::exception& e) {
        std::cout << "std::exception: " <<  e.what() << "\n";
    }

    return 0;
}