#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &arr[i]);
    }
    printf("\n");

    for(int j=n-1; j>=0; j--){
        printf("%d ", arr[j]);
    }
    return 0;
}