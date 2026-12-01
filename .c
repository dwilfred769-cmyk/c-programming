#include <stdio.h>

int main() {
    char ch; // U
    int num; // 57

    printf("Enter a number: ")
    scanf("%d\n", &num);
    printf("Enter a number: ")
    getchar();
    ch = getchar();

    printf("Your room number is %c%d in section %s.",ch,num, "B
    Wing");
    return 0;
}