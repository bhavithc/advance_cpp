#include <iostream>
#include <algorithm>
#include <vector>

class Point
{
public:
    Point(int x, int y)
        : m_x {x}
        , m_y {y}
    {

    }

    friend std::ostream& operator<<(std::ostream& o, const Point& other) 
    {
        o << other.m_x << ", " << other.m_y;
        return o;
    }

    bool operator<(const Point& p) 
    {
        if (p.m_x < m_x) {
            return true;
        }
        return false;
    }




    int m_x;
    int m_y;
};


// template <typename T>
// void bubbleSort(T arr[], int n, bool (*ptr)(int&, int&)) {

//     int i, j, temp;

//     int swapped; // flag to check if any swaps were made

//     for (i = 0; i < n-1; i++) {

//         swapped = 0; // reset the flag for each pass

//         for (j = 0; j < n-i-1; j++) {

//             if (ptr(arr[j], arr[j+1])) {

//                 // swapping using a temporary variable

//                 temp = arr[j];

//                 arr[j] = arr[j+1];

//                 arr[j+1] = temp;

//                 swapped = 1; // a swap was made

//             }

//         }

//         // if no swaps were made, the array is already sorted

//         if (swapped == 0) {

//             break;

//         }

//     }

// }

template <typename T>
void swap(T* a, T* b)
{
    T temp = *a;
    *a = *b;
    *b = temp;
}

// void swap1(Point& p1, Point& p2);


template <typename T>
void bubbleSort(T arr[], int n, void (*ptr)(T&, T&)) {
    int i, j;
    int swapped; // flag to check if any swaps were made
    for (i = 0; i < n-1; i++) {
        swapped = 0; // reset the flag for each pass
        for (j = 0; j < n-i-1; j++) {
            if (ptr(arr[j], arr[j+1])) {
                // swapping using a temporary variable
                // swap(&arr[j], &arr[j+1]);
                swap(arr[j], arr[j+1]);
                swapped = 1; // a swap was made
            }
        }
        // if no swaps were made, the array is already sorted
        if (swapped == 0) {
            break;
        }
    }
}

template <typename T>
void print (T arr[], int n)
{
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << ", ";
    }
    std::cout << "\n";
}

int main()
{

    // std::vector<Point> arr = {{1, 2}, {3, 4}, {5, 6}, {7, 8}};

    int arr[5] = {10, 20, 30, 41, 500};
    int nrOfItems = sizeof(arr)/sizeof(int);
    bubbleSort(arr, nrOfItems, [](int& a, int& b){
        return a > b;
    });

    for (const auto& a : arr) {
        std::cout << a << ", ";
    }
    std::cout << "\n";

    // std::sort(arr.begin(), arr.end(), [](Point& p1, Point& p2){
    //     if (p1.m_y < p2.m_y) {
    //         return true;
    //     }
    //     return false;
    // });

    // for (const auto& p : arr) {
    //     std::cout << p << "\n";
    // }

    // print<Point>(arr, nrOfItems);

    return 0;
}