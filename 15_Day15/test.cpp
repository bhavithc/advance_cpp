#include <iostream>
#include <memory>
#include <mutex>
#include <vector>

struct Point 
{
    Point(int x, int y)
        : m_x {x}
        , m_y {y}
    {
        std::cout << "Ctor\n";
    }

    ~Point()
    {
        std::cout << "Dtor\n";
    }

    friend std::ostream& operator << (std::ostream& out, const Point& p)
    {
        out <<  "(" << p.m_x << ", " << p.m_y << ")";
        return out;
    }


    int m_x {-1};
    int m_y {-1};
};

class Test 
{
public:
    Test(Point* p)
        : m_p(p)
    {
        
    }

    ~Test()
    {
        if (m_p) {
            delete m_p;
        }
        m_p = nullptr;
    }

private:
    Point* m_p = nullptr;
};

std::mutex mtx;

int main()
{
    // Point* p = new Point(10, 20);

    // delete p;

    // {
    //     std::lock_guard<std::mutex> lock {mtx};
    // }

    // Test t(new Point(10, 20));
// {
//     std::shared_ptr<Point> sp1 = std::make_shared<Point>(10, 20);
//     {
//         std::shared_ptr<Point> sp2 = sp1;
//         std::cout << sp2.use_count() << "\n";
//         std::cout << *sp2 << "\n";
//     }

//     std::cout << sp1.use_count() << "\n";
//     std::cout << *sp1 << "\n";
    

//     sp1->m_x = 120;

//     std::cout << *sp1 << "\n";
//     // std::cout << *sp2 << "\n";
// // }
// std::cout << "ffff\n";

    // std::unique_ptr<Point> u1 = std::make_unique<Point> (10, 20);
    // std::cout << *u1 << "\n";
    // std::cout << u1.get() << "\n";

    // std::unique_ptr<Point> u2;
    
    // u2 = std::move(u1);

    // if (u2.get()) {        
    //     std::cout << *u2 << "\n";
    // }

    // std::cout << u2.get() << "\n";
    // std::cout << u1.get() << "\n";
    

    std::vector<int> v = {10, 20, 30};

    for (std::vector<int>::const_iterator it = v.begin(); it != v.end(); ++it) {
        std::cout << *it << " ";
    }

    return 0;
}