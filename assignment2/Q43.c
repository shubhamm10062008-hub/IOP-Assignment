#include <stdio.h>


int main(){
    int array[10];
    int i,sum=0;
    for(i=1;i<=10;i++){
        printf("enter number %d :",i);
        scanf("%d",&array[i]);
        sum=sum+array[i];
    }
    printf("sum is equal to %d",sum);
    return 0;
}