#include <stdio.h>

struct Point 
{
    int x; 
    int y;
};

void Point_print(struct Point* const this)
{
    printf("x: %d, y : %d \n", (*this).x, (*this).x);
}

typedef struct Point Point;

int main()
{
    Point p1;
    Point* p2 = &p1;

    p2->x = 10;
    p2->y = 20;
    Point_print(p2);

    return 0;
}

