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

    int max = INT_MIN, second_max = INT_MIN, max_index = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > max) {
            second_max = max;
            max = a[i];
            max_index = i;
        }
        else if (a[i] > second_max && a[i] != max) {
            second_max = a[i];
        }
    }
    printf("Max: %d Index: %d\nSecond Max: %d", max, max_index, second_max);
    return 0;
}