#include <iostream>

struct Car
{
    struct Engine 
    {
        int m_cc; // cc 
        float m_torque;
    };

// private:
    Engine m_engine;
    std::string m_color;
    float m_width;
};


int main()
{
    Car c{{1200, 220}, "green", 4.2};

    // c.m_color = "green";
    // c.m_width = 4.2;
    // c.m_engine.m_cc = 1200;
    // c.m_engine.m_torque = 220;

    return 0;
}