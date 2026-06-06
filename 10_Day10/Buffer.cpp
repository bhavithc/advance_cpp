#include <iostream>
#include <string.h>

struct Buffer 
{
public:
    Buffer(size_t size)
    {
        std::cout << "Param ctor\n";
        m_buffer = new int[size];
        m_size = size;
    }

    ~Buffer()
    {
        std::cout << "Dtor\n";
        if (m_buffer) {
            delete[] m_buffer;
        }
    }

    Buffer(const Buffer& other)
    {
        std::cout << "Copy ctor\n";
        if (other.m_buffer) {
            std::cout << "Doing copy...\n";
            m_buffer = new int[other.m_size];
            memcpy(m_buffer, other.m_buffer, other.m_size);
            m_size = other.m_size;
            std::cout << m_size << "\n";
        }
    }

    void operator=(const Buffer& other)
    {
        std::cout << "Operator = (Copy)\n";
        // if (other == *this) {
        //     return;
        // }

        if (other.m_buffer && m_buffer) {
            memcpy(m_buffer, other.m_buffer, other.m_size);
            m_size = other.m_size;
        }
    }

    Buffer(Buffer&& other)
    {
        std::cout << "Move ctor\n";

        if (other.m_buffer) {
            m_buffer = other.m_buffer;
            m_size = other.m_size;
            other.m_buffer = nullptr;
            other.m_size = 0;
        }
    }

    void operator=(Buffer&& other)
    {
        std::cout << "Operator = (Move)\n";
        if (&other == this) {
            return;
        }

        if (m_buffer) {
            delete[] m_buffer;
            m_buffer = nullptr;
        }

        if (other.m_buffer) {
            m_buffer = other.m_buffer;
            m_size = other.m_size;
            other.m_buffer = nullptr;
            other.m_size = 0;
        }
    }

    size_t getSize() const 
    {
        if (m_size == 0) {
            std::cout << "size is empty\n";
        }

        return m_size;
    }

private:
    int* m_buffer = nullptr;
    size_t m_size = 0;
};


int main()
{
    Buffer b1(10); // parm
    Buffer b2 (b1); // Copy
    
    std::cout << "Before: " << b2.getSize() << "\n";
    b1 = std::move(b2);
    std::cout << "After: " << b2.getSize() << "\n";

    // b1 = std::move(b2);

   

    return 0;
}