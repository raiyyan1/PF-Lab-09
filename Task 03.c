#include <stdio.h>

int totalRuns(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int highestScore(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int aboveAverage(int arr[], int n, float avg) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > avg) {
            count++;
        }
    }
    return count;
}

int main() {
    int scores[10];
    int n = 10;
    
    printf("Enter runs scored in 10 matches:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }
    
    int total = totalRuns(scores, n);
    float average = (float)total / n;
    int highest = highestScore(scores, n);
    int matchesAboveAvg = aboveAverage(scores, n, average);
    
    printf("\n--- Performance Report ---\n");
    printf("Total Runs: %d\n", total);
    printf("Average Runs per Match: %.2f\n", average);
    printf("Highest Score: %d\n", highest);
    printf("Matches Above Average: %d\n", matchesAboveAvg);
    
    return 0;
}
