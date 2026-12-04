#include <stdio.h>


int main(){
    int array[10];
    int i,positive=0,negative=0,zero=0;
    for(i=0;i<=9;i++){
        printf("enter number %d :",i+1);
        scanf("%d",&array[i]);
    if(array[i]>0){
        positive++;

    } else if(array[i]<0){
        negative++;
    } else{
        zero++;
    }

    }
    printf(" total positive number is equal to %d and total negative number is equal to %d and total zero number is equal to %d",positive,negative ,zero);
    return 0;
}