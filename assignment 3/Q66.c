#include <stdio.h>
int factorial(int n){
    int fact=1;
    while(n>0){
     fact=fact*n;
     n--;
    }return fact;
}
 int NCR(int a,int r){
int value= factorial(a)/(factorial(r)*factorial(a-r));
    return value;
 }

int main(){
    int n,r;
    printf("enter n ,r(both must be greater than 0)");
    scanf("%d,%d",&n,&r);
    NCR(n,r);
    printf("%d",  NCR(n,r));
    
    return 0;
}