#include <stdio.h>


int main(){
    int n,sum=0,p,z;
    printf(" enter n ");
    scanf("%d",&n);
    while(n!=0){
        p=(n%10);
        sum=sum+p;
        n=n/10;
    }
    z=sum;
    printf("%d",z);
    
    return 0;
}