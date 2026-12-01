#include <stdio.h>
#include <malloc.h>

int main () {
    int n;

    printf("Please enter a number: ");
    scanf("%d", &n); 

    if (n < 0)
        printf("%d is not a positive number, therefore it is invalid", n);
    else {
        short* states;
        states = malloc(sizeof(short) * (n + 1));

        int i;
        for (i = 0; i <= n; i++) states[i] = 1;

        i = 2;
        while (i < n) {
            int j = i * 2;
            while (j < n) {
                states[j] = 0;
                j = j + i;
            }
            i++;
        }

        i = 2;
        while (i < n) {
            if (states[i]) {
                printf("%d\t", i);
            }
            i++;
        }
        free(states);
    }
   
    return 0;
}