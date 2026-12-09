#include <stdio.h>
#include <string.h>

int countWord(char words[][50], int n, char *search) {
    int count = 0, i;
    for (i = 0; i < n; i++) {
        if (strcmp(*(words + i), search) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    char words[5][50];
    char search[50];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", words[i]);
    }
    printf("Enter word to search: ");
    scanf("%s", search);

    printf("The word '%s' appears %d times.\n", search, countWord(words, 5, search));
    return 0;
}
