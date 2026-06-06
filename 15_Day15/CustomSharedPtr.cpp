#include <iostream>

template <typename T>
class SharedPtr {
private:
    T* ptr;              // Raw pointer
    int* ref_count;      // Reference counter

public:
    // Constructor
    explicit SharedPtr(T* p = nullptr)
        : ptr(p), ref_count(new int(1)) {
        std::cout << "Ctor\n";
    }

    // Copy constructor
    SharedPtr(const SharedPtr& other)
        : ptr(other.ptr)
        , ref_count(other.ref_count) {
        std::cout << "Copy Ctor\n";
        (*ref_count)++;
    }

    // Copy assignment
    SharedPtr& operator=(const SharedPtr& other) {
        std::cout << "Copy Ctor with =\n";
        if (this != &other) {
            release();

            ptr = other.ptr;
            ref_count = other.ref_count;
            (*ref_count)++;
        }
        return *this;
    }

    // Destructor
    ~SharedPtr() {
        std::cout << "Dtor\n";
        release();
    }

    void release() {
        if (ref_count) {
            (*ref_count)--;
            if (*ref_count == 0) {
                delete ptr;
                delete ref_count;
            }
        }
    }

    // Dereference operator
    T& operator*() const {
        return *ptr;
    }

    // Arrow operator
    T* operator->() const {
        return ptr;
    }

    int use_count() const {
        return *ref_count;
    }
};

int main()
{

}