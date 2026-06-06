#include <iostream>

template <class T, class Y>
class LinkedList
{
public:
    struct Node
    {
        Node* pNext;
        Y* item;
    };

private:
    Node* m_pRootNode = nullptr;
    T* m_obj;
};

int main()
{
    LinkedList<int, int> ll;
}