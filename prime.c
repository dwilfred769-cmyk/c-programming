#include <stdio.h>
#include <malloc.h>

int main() {
    int n;

    printf("Please enter a number: ");
    scanf("%d", &n); 

    if (n <= 0)
        printf("%d is not a positive number, therefore it is invalid", n);
    else {
        // SET ARRAY states[n + 1]
        short* states;
        states = malloc(sizeof(short) * (n + 1));

        // FILL ARRAY WITH TRUE
        int i;
        for (i = 0; i < n; i++) states[i] = true;

        i = 2;
        while (i < n) {
            int j = i * 2;
            while (j < n) {
                states[j] = false;
                     j++;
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
    
    }

    return 0;

}