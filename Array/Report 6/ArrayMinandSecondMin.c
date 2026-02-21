#include <stdio.h>
#include <limits.h>
int main() {
    int n;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ",i);
        scanf("%d", &a[i]);
    }

    int min = INT_MAX, second_min = INT_MAX, min_index = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < min) {
            second_min = min;
            min = a[i];
            min_index = i;
        }
        else if (a[i] < second_min && a[i] != min) {
            second_min = a[i];
        }
    }
    printf("Min: %d Index: %d Second Min: %d\n", min, min_index, second_min);
    return 0;
}