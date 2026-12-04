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
    int min,max;
     max=array[0],min=array[0];
    for(i=1;i<n;i++){
            if(array[i]>max){
                max=array[i];
            }
            if(array[i]<min){
                min=array[i];
            }

        }
        printf(" the max no is %d and min no is %d  ",max,min);
        
    
    
    return 0;
}