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
    min = a[0];
    for(int i=0; i<n; i++){
        if(a[i]<min){
            min= a[i];
            index=i;
        }
    }  
    printf("The smallest number is %d and index number is %d", max, index);
    return 0;
}