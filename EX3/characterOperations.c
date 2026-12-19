#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX_LEN 256

int main(void) {
    char str[MAX_LEN];
    int alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }

    //Remove trailing newline added by fgets 
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (isalpha(ch))
            alphabets++;
        else if (isdigit(ch))
            digits++;
        else if (ispunct(ch))
            special++;
        //spaces and other whitespace are not counted 
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n",
           alphabets, digits, special);

    return 0;
}
