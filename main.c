#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main() {
    int n;

    printf("Please enter a number: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid: please enter a positive number.\n");
        return 1;
    }

    bool *states = malloc(sizeof(bool) * (n + 1));
    if (states == NULL) {
        printf("Out of memory.\n");
        return 1;
    }

    for (int i = 0; i <= n; i++) states[i] = true;

    for (int i = 2; (long long)i * i <= n; i++) {
        if (states[i]) {
            for (int j = i * i; j <= n; j += i)
                states[j] = false;
        }
    }

    for (int i = 2; i <= n; i++) {
        if (states[i]) printf("%d\t", i);
    }
    printf("\n");

    free(states);
    return 0;
}