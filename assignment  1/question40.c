#include <stdio.h>


int main(){
    int n=0,sum=0;
    while(n>=0){
        printf("enter n");
        scanf("%d",&n);
        
        if(n>=0){
            
            sum=sum+n;
        }
    }
    if(n<0){
        printf("last entered value is negative\n");
        printf("sum is %d",sum);
    }

    return 0;
}