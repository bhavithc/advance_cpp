#include <iostream>
#include <vector>


struct Button
{
    void click();
    void onClick(void(*pBtnClicked)(int, int));

private:
    std::vector<void(*)(int, int)> objects;
};

void Button::onClick(void(*pBtnClicked)(int, int))
{
    this->objects.emplace_back(pBtnClicked);
}

void Button::click()
{
    for (auto& o : objects) {
        o(10, 20);
    }
}

void BtnAClicked(int x, int y)
{
    std::cout << "Button A clickec on " << x << "," << y << "\n";
}

void BtnBClicked(int x, int y)
{
    std::cout << "Button B clickec on " << x << "," << y << "\n";
}

int main()
{
    Button b;
    b.onClick(BtnAClicked);
    b.onClick(BtnBClicked);

    b.click();

    // void BtnAClicked(int x, int y)
    // void onClick(void(*pBtnClicked)(int, int));

    // void (*onClick)(void(*pBtnClicked)(int, int));

    // void(*p)(void(*s)(int, int));

    return 0;
}