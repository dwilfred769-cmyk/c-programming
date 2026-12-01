#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

int main() {
    char word1[MAX_LEN];
    char word2[MAX_LEN];
    char joined[MAX_LEN * 2];

    // Read the first word
    printf("Enter the first word: ");
    if (fgets(word1, sizeof(word1), stdin) == NULL) {
        return 1;
    }
    word1[strcspn(word1, "\n")] = '\0';  // remove the newline

    // Read the second word
    printf("Enter the second word: ");
    if (fgets(word2, sizeof(word2), stdin) == NULL) {
        return 1;
    }
    word2[strcspn(word2, "\n")] = '\0';

    // Put the alphabetically smaller word first, then join
    if (strcmp(word1, word2) <= 0) {
        strcpy(joined, word1);
        strcat(joined, word2);
    } else {
        strcpy(joined, word2);
        strcat(joined, word1);
    }

    printf("Joined result: %s\n", joined);

    return 0;
}