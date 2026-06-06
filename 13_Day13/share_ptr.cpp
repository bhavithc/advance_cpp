#include <iostream>

class SharedPtr
{
public:
    SharedPtr(int* ptr)
        : m_ptr {ptr}
        , m_refCnt {new int(1)}
    {
        std::cout << "Ctor\n";
    }

    SharedPtr(const SharedPtr& other)
    {
        m_ptr = other.m_ptr;
        m_refCnt = other.m_refCnt;
        *(m_refCnt)++;
    }

    SharedPtr& operator = (const SharedPtr& other)
    {
        // if (this == other) {
        //     return *this;
        // }
        m_ptr = other.m_ptr;
        m_refCnt = other.m_refCnt;
        *(m_refCnt)++;
    }

    ~SharedPtr()
    {
        std::cout << "Dtor\n";
        if (m_ptr) {
            delete m_ptr;
        }

    }
private:
    int* m_ptr = nullptr;
    int* m_refCnt = nullptr;
};


int main()
{
    SharedPtr p1{new int(1)};
    SharedPtr p2 = p1;
    return 0;
}