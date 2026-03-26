/* PointerArraysD.c
Practical 7, Part 1 (d)
Array processing using pointers
Shubhani Shrestha
*/

#include <stdio.h>
#define ARRAY_SIZE 5

// Function to calculate sum of array
int calculateSum(int * arr, int size) {
    int sum = 0;

    for(int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}

// Function to find maximum value
int findMax(int * arr, int size) {
    int max = *arr;

    for(int i = 1; i < size; i++) {
        if(*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int numbers[ARRAY_SIZE] = {10, 20, 30, 40, 50};
    int *ptr = numbers;

    printf("Array elements : ");
    for(int i = 0; i < ARRAY_SIZE; i++) {
        printf("%d ", *(ptr + i));
    }

    printf("\nSum: %d\n", calculateSum(ptr, ARRAY_SIZE));
    printf("Max: %d\n", findMax(ptr, ARRAY_SIZE));

    return 0;
}