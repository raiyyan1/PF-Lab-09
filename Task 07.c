#include <stdio.h>

int main() {
    int arr[6] = {30, 45, 50, 60, 20, 40};
    int *p = arr;
    int highest = *p;

    printf("Original marks: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", *(p + i));
        if (*(p + i) > highest) {
            highest = *(p + i);
        }
    }
    printf("\n");

    printf("Updated marks: ");
    for (int i = 0; i < 6; i++) {
        *(p + i) = (int)(((float)*(p + i) / highest) * 100);
        printf("%d ", *(p + i));
    }
    printf("\n");

    return 0;
}
