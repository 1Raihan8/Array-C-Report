#include <stdio.h>
int main() {
    int n, item, gotItem=0;
    printf("Enter value: ");
    scanf("%d", &n);
    int a[n];
    for(int i=0; i<n; i++){
        printf("Enter value %d: ", i);
        scanf("%d", &a[i]);            
    }

    printf("Enter Searched Item: ");
    scanf("%d", &item);

    for(int i=0; i<n; i++){
        if(a[i]==item){
            if(!gotItem){
                printf("Found at: ");
            }
            printf("%d ", i);
            gotItem=1;
        }
    }
    if(!gotItem){
        printf("Not found");
    }
    return 0;
}