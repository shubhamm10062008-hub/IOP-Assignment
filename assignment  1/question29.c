#include <stdio.h>


int main(){
    int a,z,sum=0,n;
     printf("enter n:");
    scanf("%d",&n);
    z=n;
    while(n!=0){
        
    a=z%10;
    sum=sum*10+a;
    z=z/10;
    

    }
    if (sum==n){
        printf("it ia a palindrom");
        
    }
    else{
        
        printf("it is not a palindrom");
    } 
    return 0;
}