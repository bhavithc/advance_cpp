#include <stdio.h>
#include <stdint.h>


int main()
{
    int8_t i8;
    int16_t i16;
    int32_t i32;
    int64_t i64;

    printf("sizeof i8: %ld\n", sizeof(i8));
    printf("sizeof i16: %ld\n", sizeof(i16));
    printf("sizeof i32: %ld\n", sizeof(i32));
    printf("sizeof i64: %ld\n", sizeof(i64));


    signed char a = -128;

    printf("%d\n", a);


    return 0;
}