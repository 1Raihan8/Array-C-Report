#include <stdio.h>
int main() {
    int n, m;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    m=n;
    int a[n], b[m];

    for(int i=0; i<n; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &a[i]);
    }
    for(int i=0; i<m; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &b[i]);
    }

    for(int i=0; i<n; i++){
        int temp= a[i];
        a[i]=b[i];
        b[i]=temp;
    }
    printf("Array A: ");
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("Array B: ");
    for(int j=0; j<m; j++){
        printf("%d ", b[j]);
    }
    return 0;
}