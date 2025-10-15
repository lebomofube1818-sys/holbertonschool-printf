#include "../main.h"
#include <stdio.h>

int main(void)
{
    int len, len2;

    /* Test positive integer with %d */
    len = _printf("Number:[%d]\n", 1024);
    len2 = printf("Number:[%d]\n", 1024);

    /* Test negative integer with %i */
    _printf("Negative:[%i]\n", -762534);
    printf("Negative:[%i]\n", -762534);

    /* Test zero */
    _printf("Zero:[%d]\n", 0);
    printf("Zero:[%d]\n", 0);

    /* Test INT_MAX and INT_MIN */
    _printf("INT_MAX:[%d]\n", 2147483647);
    printf("INT_MAX:[%d]\n", 2147483647);
    _printf("INT_MIN:[%i]\n", -2147483648);
    printf("INT_MIN:[%i]\n", -2147483648);

    /* Check length returned by _printf */
    _printf("Len:[%d]\n", len);
    printf("Len:[%d]\n", len2);

    return (0);
}

