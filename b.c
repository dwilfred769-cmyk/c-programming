#include <stdio.h>

struct student {
    int no;
    char name[30];
    short birth_year;
    short birth_month;
    short birth_day;
};

int main() {
    printf("The size is: %zu\n", sizeof(struct student));
    return 0;
}

int main() {
    printf("The size is: %d\n", sizeof(struct class));
    return 0;
}