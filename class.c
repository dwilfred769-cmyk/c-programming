#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char words[10000];
    char word_list[100][100];

    printf("Enter a list of words on the same line, separated by commas (,):\n");
    scanf("%s", words);

    int i = 0;
    for (char* token = strtok(words, ",");
        token != NULL;
        token = strtok(NULL, ","), i++)
            strcpy(word_list[i], token);
        
    // bubble sort
    int n = i;
    for (i = 0; i < n; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++)
            if (strcmp(word_list[j], word_list[j + 1]) > 0) {
                char temp[100];
                strcpy(temp, word_list[j]);
                strcpy(word_list[j], word_list[j + 1]);
                strcpy(word_list[j + 1], temp);
                swapped = true;
            }
        if (!swapped) break;
    }

    printf("\nReordered:\n");
    for (i = 0; i < n - 1; i++)
        printf("%s,", word_list[i]);
    printf("%s\n", word_list[i]);

    return 0;
}