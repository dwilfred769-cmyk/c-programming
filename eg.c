
int main() {
    char letters[100];
    int temp = 0;

    do {
        printf("Enter a letter: ");
        letters[temp] = getchar();
        temp++;
    } while (letters[temp] >= 65 && letters[temp] <= 90 || letters
    [temp] >= 97 && letters[temp] <= 122);
    printf("\n%c\n", letters[temp - 1]);
    return 0;

}
// 65-90, 97-122