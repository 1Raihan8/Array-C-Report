#include <stdio.h>
int main() {
    int n,index, max;
    printf("Enter value: ");
    scanf("%d", &n);
    int a[n];
    for(int i=0; i<n; i++){
        printf("Enter value %d: ", i+1);
        scanf("%d", &a[i]);            
    }
    max = a[0];
    for(int i=0; i<n; i++){
        if(a[i]>max){
            max= a[i];
            index=i;
        }
    }  
    printf("The biggest number is %d and index number is %d", max, index);
    return 0;
}