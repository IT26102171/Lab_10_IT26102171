#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][200];
    char formatted[250];
    int count = 0, i;

    printf("Enter lines (empty line to stop):\n");
    while (count < 100) {
        fgets(lines[count], 200, stdin);
        // remove newline
        lines[count][strcspn(lines[count], "\n")] = '\0';
        if (strlen(lines[count]) == 0) break;
        count++;
    }

    for (i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }
    return 0;
}
