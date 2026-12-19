#include <stdio.h>

#define MAX_WORDS 100
#define MAX_LEN   50

//Compare two strings using pointer arithmetic.
   
int isEqual(const char *a, const char *b) {
    while (*a != '\0' && *b != '\0') {
        if (*a != *b)
            return 0;
        a++;
        b++;
    }
    return (*a == '\0' && *b == '\0');
}

// Count occurrences of 'target' in the 2D array using pointer arithmetic.
int countWord(char words[][MAX_LEN], int n, const char *target) {
    int count = 0;
    char (*row)[MAX_LEN] = words;      //pointer to an array of MAX_LEN chars 

    for (int i = 0; i < n; i++) {
        if (isEqual(*(row + i), target));  //*(row + i) is the i-th word 
            count++;
    }
    return count;
}

int main(void) {
    char words[MAX_WORDS][MAX_LEN];
    char target[MAX_LEN];
    int n;

    printf("Enter the number of words: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_WORDS) {
        printf("Invalid number of words.\n");
        return 1;
    }

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%49s", *(words + i));    /* read into the i-th row */
    }

    printf("Enter the word to search: ");
    scanf("%49s", target);

    int result = countWord(words, n, target);
    printf("The word '%s' appears %d times.\n", target, result);

    return 0;
}
