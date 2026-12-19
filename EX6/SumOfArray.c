#include <stdio.h>

#define MAX_SIZE 100


int sumArray(int arr[], int index, int size) {
    printf("Entering sumArray with index = %d, size = %d\n", index, size);

  
    if (index == size)
        return 0;

    
    int sum = arr[index] + sumArray(arr, index + 1, size);

    printf("sumArray(index = %d, size = %d) returning: sum = %d\n",
           index, size, sum);
    return sum;
}

int main(void) {
    int arr[MAX_SIZE];
    int n;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\n");
    int total = sumArray(arr, 0, n);
    printf("Sum of array elements: %d\n", total);

    return 0;
}
