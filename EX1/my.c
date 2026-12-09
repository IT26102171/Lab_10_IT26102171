#include <stdio.h>
#include <string.h>

int main() {
    char words[3][50], temp[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Enter string %d: ", i + 1);
        scanf("%s", words[i]);
    }

    for (i = 0; i < 2; i++) {
        for (j = i + 1; j < 3; j++) {
            if (strcmp(words[i], words[j]) > 0) {
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }
        }
    }

    printf("Sorted list:\n");
    for (i = 0; i < 3; i++) {
        printf("%s\n", words[i]);
    }
    return 0;
}
