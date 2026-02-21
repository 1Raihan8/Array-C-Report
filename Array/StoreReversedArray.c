#include <stdio.h>
int main() {
    int n,j;
    printf("Enter value: ");
    scanf("%d", &n);
    int a[n], b[n];
    j=n-1;
    for(int i=0; i<n; i++){
        printf("Enter value %d: ", i+1);
        scanf("%d", &a[i]);
        b[j]=a[i];
        j--;
    }
    printf("\n");
    for(int j=0; j<n; j++){
        printf("Reversed value %d: %d\n", j+1,b[j]);
    }
    return 0;
}