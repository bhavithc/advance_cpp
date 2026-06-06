#include <iostream>
#include <sys/mman.h>
#include <unistd.h>

struct Test // default public
{
    int a;
    int b;
};

class TestClass // default private
{
    int a;
};


class LinkedList
{
public:
    struct Node
    {
        int item;
        Node* pNext;

        Node(int item)
        {
            item = item;
        }
    };
private:
    LinkedList* m_pRootNode {nullptr};
};


int main()
{
    Test t;
    t.a ;

    TestClass tc;
    tc.a;
    return 0;
}