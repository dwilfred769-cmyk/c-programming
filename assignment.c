#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char name[1000];

    printf("Please enter your first name: ");
    gets(name);

    int size = strlen(name);

    if (name[size - 1] == 'a') {
        memmove(&name[3], name, strlen(name) + 1);
        memcpy(name, "Ms ", 3);
    } else {
        memmove(&name[3], name, strlen(name) + 1);
        memcpy(name, "Mr ", 3);
    }

    printf("Welcome to Aptech, %s.", name);

    return 0;
}