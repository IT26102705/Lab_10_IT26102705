#include <stdio.h>
#include <stdlib.h>

//Recursively compute the sum of digits of a non-negative number. 
int sumOfDigits(int n) {
    if (n == 0)                      
        return 0;
    return (n % 10) + sumOfDigits(n / 10);   //last digit + sum of the rest 
}

int main(void) {
    int num;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    //Handle negative numbers by working with the absolute value 
    if (num < 0)
        num = -num;

    printf("Sum of digits: %d\n", sumOfDigits(num));

    return 0;
}
