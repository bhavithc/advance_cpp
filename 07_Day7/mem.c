#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Point
{
    int x;
    char c;
    int y;
};

int main()
{

    struct Point instance;
    instance.x = 10;
    instance.y = 20;
    instance.c = 'A';


    // struct Point* ptr = (struct Point*)malloc(sizeof(struct Point));
    // memset(ptr, 0, sizeof(struct Point));

    struct Point* ptr = (struct Point*)calloc(2, sizeof(struct Point)); // 12, 12

    // [] []
    //  |  |
    // ptr ptr++

    if (ptr != NULL) {
        (*ptr).c = 'A';
        ptr->y = 20;
        ptr->x = 10;

        printf("%c, %d, %d\n", ptr->c, ptr->y, ptr->x);    

        free(ptr);
        ptr++;
        // free(ptr);
    }
    

    int* p = (int*)malloc(4); // heap 

    *p = 10;
    printf("%d\n", *p);

    free(p); // free
    return 0;   
}