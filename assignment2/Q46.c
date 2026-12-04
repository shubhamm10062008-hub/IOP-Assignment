#include <stdio.h>


int main(){
    int n,i,max=0,secondmax=0;
    printf("enter n");
    scanf("%d",&n);
    int array[n];
    for(i=0;i<n;i++){
        printf("enter array %d : ",i);
        scanf("%d",&array[i]);
        if(array[i]>max){
            max=array[i];
        } 
    }
    for(i=0;i<n;i++){
    if(array[i]<max&&array[i]>secondmax){
        secondmax=array[i];}
    }
    printf("max is %d and secondmax is %d",max,secondmax );
    return 0;
}