#include <stdio.h>
int main(){
    int n;
    printf("the value of n is ");
    scanf("%d",&n);
    if(n%2==0){
        printf("n is even");
    }
    else{
        printf("n is odd");

    }
    return 0;
}