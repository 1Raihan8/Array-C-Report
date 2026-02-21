#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of value: ");
    scanf("%d", &n);
    int a[n];

    for(int i=0; i<n; i++){
        printf("Enter value %d: ",i);
        scanf("%d", &a[i]);
        if(a[i]%3==0){
            a[i]=-1;
        }
    }

    printf("Array A: ");
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }

    return 0;
}