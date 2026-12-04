#include <stdio.h>


int main(){
    int n,i;
    printf(" enter n:");
    scanf("%d",&n);

    int array[n];
    for(i=0;i<n;i++){
        printf(" enter array[%d]:",i);
        scanf(" %d",&array[i]);
    }
    int max,secondmax;
     max=array[0];
    for(i=1;i<n;i++){
        if(array[i]>max){
            max=array[i];
        }
    }
     secondmax=array[0];
     
    for(i=1;i<n;i++){
        if (array[i]<max&&array[i]>secondmax)
        {  secondmax=array[i];
            
        }
        
    }
       printf(" the max no is %d and secondmax no is %d  ",max,secondmax);
    return 0;
}