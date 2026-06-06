#include <iostream>
#include <vector>
#include <map>
#include <tuple>
#include <array>

int main() {

    // vector
    std::vector<int> v = {10, 20, 30};
    v.reserve(10);
    v.push_back(40);

    std::cout << "Vector elements: ";
    for(const int& x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;


    // map
    std::map<int, std::string> students;
    students[1] = "Sriram";
    students[2] = "Abul";
    students[3] = "Ritika";

    std::cout << "\nMap elements:" << std::endl;
    for(const auto& s : students) {
        std::cout << s.first << " -> " << s.second << std::endl;
    }


    // tuple
    std::tuple<int, std::string, float> student(1, "Rahul", 85.5);

    std::cout << "\nTuple values:" << std::endl;
    std::cout << "ID: " << std::get<0>(student) << std::endl;
    std::cout << "Name: " << std::get<1>(student) << std::endl;
    std::cout << "Marks: " << std::get<2>(student) << std::endl;


    // array
    std::array<int, 5> arr = {1, 2, 3, 4, 5};

    std::cout << "\nArray elements: ";
    for(int a : arr) {
        std::cout << a << " ";
    }

    std::cout << std::endl;

    return 0;
}