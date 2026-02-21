#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    int a[n];

    for(int i=0; i<n; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &a[i]);
    }
    printf("{");
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            printf("(%d,%d)", a[i],a[j]);
        }
    }
    printf("}");

    return 0;
}