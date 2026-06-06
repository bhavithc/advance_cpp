#include <iostream>
#include <string.h>
#include <vector>

struct Buffer 
{
public:
    Buffer(size_t size)
        : m_buffer(size)
    {

    }
private:
    std::vector<int> m_buffer;
};


int main()
{
    Buffer b1(10); // parm
    Buffer b2 (b1); // Copy
    b1 = std::move(b2);


    // b1 = std::move(b2);

   

    return 0;
}