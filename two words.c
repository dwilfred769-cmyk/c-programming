#include <stdio.h>

int main() {
    char word1[100], word2[100];

    printf("Enter the first word: ");
    scanf("%99s", word1);

    printf("Enter the second word: ");
    scanf("%99s", word2);

    printf("First: %s\nSecond: %s\n", word1, word2);
    return 0;
}