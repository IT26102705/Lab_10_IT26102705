#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN   256

int main(void) {
    char lines[MAX_LINES][MAX_LEN];
    char formatted[MAX_LEN + 16];   //room for the "NNN. " prefix
    int count = 0;

    printf("Enter lines of text (press Enter on an empty line to stop):\n");

    while (count < MAX_LINES) {
        if (fgets(lines[count], MAX_LEN, stdin) == NULL)
            break;

        //Remove trailing newline 
        lines[count][strcspn(lines[count], "\n")] = '\0';

        // Stop on empty line 
        if (lines[count][0] == '\0')
            break;

        count++;
    }

    printf("Output:\n");
    for (int i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }

    return 0;
}
