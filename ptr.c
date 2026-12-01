#include <stdio.h>

int main() {
    int x =50;
    int* ptr_x = &x;

    printf("x is %1511u\n", x);
    printf ("ptr_x is %511u\n", ptr_x);
    

    return 0;
}