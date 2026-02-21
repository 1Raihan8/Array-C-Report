#include <stdio.h>
int main() {
    int n,sum=0;
    printf("Enter value: ");
    scanf("%d", &n);
    int a[n];
    for(int i=0; i<n; i++){
        printf("Enter value %d: ", i+1);
        scanf("%d", &a[i]);
        if(a[i]%2!=0){
            sum= sum+ a[i];
        }
    }
    printf("Result: %d", sum);    
    return 0;
}