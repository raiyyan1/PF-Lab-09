#include <stdio.h>

float totalRevenue(float bills[], int n) {
    float sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += bills[i];
    }
    return sum;
}

int bestTable(float bills[], int n) {
    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (bills[i] > bills[maxIdx]) {
            maxIdx = i;
        }
    }
    return maxIdx;
}

int isProfitable(float total) {
    if (total > 10000.0) {
        return 1;
    }
    return 0;
}

int main() {
    float bills[5];
    int n = 5;
    
    printf("Enter bill amounts for 5 tables:\n");
    for (int i = 0; i < n; i++) {
        printf("Table %d: ", i + 1);
        scanf("%f", &bills[i]);
    }
    
    float total = totalRevenue(bills, n);
    int best = bestTable(bills, n);
    int profitable = isProfitable(total);
    
    printf("\n--- Closing Summary ---\n");
    printf("Total Revenue: Rs. %.2f\n", total);
    printf("Best Performing Table: Table %d\n", best + 1);
    
    if (profitable == 1) {
        printf("Profitability Verdict: Profitable night!\n");
    } else {
        printf("Profitability Verdict: Not profitable.\n");
    }
    
    return 0;
}
