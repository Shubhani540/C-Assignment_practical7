/* SecureScoreAnalyser.c
Practical 7, Part 2 (c)
Complete secure pointer program
Shubhani Shrestha
*/

#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100
#define MAX_SCORE 100
#define MIN_SCORE 0

// Validate array and size
bool validateArray(int *arr, int size) {
    if (arr == NULL) {
        printf("Error: Array is NULL\n");
        return false;
    }

    if (size <= 0 || size > MAX_SIZE) {
        printf("Error: Invalid size\n");
        return false;
    }

    return true;
}

// Calculate sum
bool calculateSum(int *arr, int size, int *sum) {
    if (sum == NULL) return false;
    if (!validateArray(arr, size)) return false;

    int total = 0;
    for (int i = 0; i < size; i++) {
        total += *(arr + i);
    }

    *sum = total;
    return true;
}

// Calculate average
bool calculateAverage(int *arr, int size, float *avg) {
    if (avg == NULL) return false;

    int sum;
    if (!calculateSum(arr, size, &sum)) return false;

    *avg = (float)sum / size;
    return true;
}

// Find minimum value
bool findMin(int *arr, int size, int *minVal) {
    if (minVal == NULL) return false;
    if (!validateArray(arr, size)) return false;

    int min = *arr;

    for (int i = 1; i < size; i++) {
        if (*(arr + i) < min) {
            min = *(arr + i);
        }
    }

    *minVal = min;
    return true;
}

int main() {

    int scores[MAX_SIZE];
    int size;

    // Input size
    printf("Enter number of students: ");
    if (scanf("%d", &size) != 1 || size <= 0 || size > MAX_SIZE) {
        printf("Invalid size input\n");
        return 1;
    }

    // Input scores with validation
    for (int i = 0; i < size; i++) {
        printf("Enter score %d (0-100): ", i + 1);

        if (scanf("%d", &scores[i]) != 1) {
            printf("Invalid input (non-numeric)\n");
            return 1;
        }

        if (scores[i] < MIN_SCORE || scores[i] > MAX_SCORE) {
            printf("Invalid score range\n");
            return 1;
        }
    }

    int sum, min;
    float avg;

    // Calculate results safely
    if (calculateSum(scores, size, &sum)) {
        printf("Total: %d\n", sum);
    }

    if (calculateAverage(scores, size, &avg)) {
        printf("Average: %.2f\n", avg);
    }

    if (findMin(scores, size, &min)) {
        printf("Minimum: %d\n", min);
    }

    printf("Program executed securely!\n");

    return 0;
}