#include <stdio.h>

// x,y 

// First way 
struct Point 
{
    int x;
    int y;
};

// Second way
typedef struct Point GeometricalPoint;

// Third way
typedef struct
{
    int width;
    int height;
} Square;


struct Animal 
{
    int age;
    char* name;
};


int main()
{
    struct Point p1; // first way 
    GeometricalPoint p2; // second way
    Square s; // third way 

    // float arr[12];

    struct Animal a;
    a.age = 10;
    a.name = "Lion"; // allocation in stack (main) -> .txt (.ro)
    
    // allocating in heap
    // a.name = malloc(10);
    // strcpy(a.name, "Hello");
    // free (a.name);
    // a.name = NULL;

    printf("Animal name: %s, age: %d\n", a.name, a.age);

    struct Animal* p = &a; 

    p->age = 12;
    p->name = "Dog";

    printf("Animal name: %s, age: %d\n", p->name, p->age);


    (*p).age = 15;
    (*p).name = "Horse";
    printf("Animal name: %s, age: %d\n", (*p).name, (*p).age);


    return 0;
}
