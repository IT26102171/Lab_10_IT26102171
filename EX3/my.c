#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    int i, alpha = 0, digit = 0, special = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) alpha++;
        else if (isdigit(str[i])) digit++;
        else if (ispunct(str[i])) special++;
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alpha, digit, special);
    return 0;
}
