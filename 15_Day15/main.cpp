#include <iostream>
#include <fstream>
#include <sstream>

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

private:
    int m_x {-1};
    int m_y {-1};
};

void takeSnapShot(const Point& p)
{
    std::fstream of("backup.snap", std::ios::app);
    if (of.is_open()) {
        of << p;
        // of.flush();
        // of.close();
    } else {
        std::cout << "Failed to open the file\n";
    }
}

int main()
{
    // Point p1(10, 20);

    // for (int i = 0; i < 10; i++) {
    //     Point p (i, i + 1);
    //     if (i == 5) {
    //         std::cout << p << "\n";
    //         takeSnapShot(p);
    //     }
    // }

    // std::cout << p1 << "\n";


    std::ifstream ifs ("backup.snap");
    if (ifs.is_open()) {
        std::string str;
        while (ifs >> str) {
            std::cout << str << "\n";
        }
    }


    // int a = 10;
    // float b = 30;
    // Point p (10, 20);

    // std::stringstream ss;
    // ss << a << "-";
    // ss << b << "-";
    // ss << p << "-";
    // std::cout << ss.str() << "\n";

    return 0;
}