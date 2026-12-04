#include <stdio.h>


int main(){
    int array[10];
    int i,even=0,odd=0;
    for(i=0;i<=9;i++){
        printf("enter number %d :",i+1);
        scanf("%d",&array[i]);
    if(array[i]%2==0){
        even=even+1;

    } else{
        odd=odd+1;
    }

    }
    printf("odd number is equal to %d and even number is equal to %d ",odd,even);
    return 0;
}