#include <stdio.h>
#include <math.h>

int main() {
    const int MAX_CHAR = (int)pow(2, sizeof(char) * 7);

    for (char i = 0; i < MAX_CHAR; i = (char) (i+1)){
        printf("%03d", i);
        if (i % 2 == 0) printf("\t\t");
        else printf("\n");
    }

    return 0;
}