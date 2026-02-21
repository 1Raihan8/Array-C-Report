#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    int a[n], b[n];
    int j=n-1;
    for(int i=0; i<n; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &a[i]);
        b[j]=a[i];
        j--;
    }
    printf("Array A: ");
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("Array B: ");
    for(int j=0; j<n; j++){
        printf("%d ", b[j]);
    }
    return 0;
}