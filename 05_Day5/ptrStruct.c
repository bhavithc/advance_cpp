#include <stdio.h>

struct Point 
{
    char a;
    int y;
};


int main()
{
    struct Point point;
    point.a = 'a';
    point.y = 10;

    struct Point* ptr = &point;

    printf("&struct %p\n", ptr);
    printf("&struct's element a %p\n", &ptr->a);

    printf("%c\n", *ptr);
    char* p = (char*)ptr;
    p = p + 4;
    printf("%d \n", *p);

    printf("%d\n", ptr->y);

    return 0;
}