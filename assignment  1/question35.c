#include <stdio.h>


int main(){
    int a,N,c;
    printf("enter N:");
    scanf("%d",&N);
    while(N/10!=0){
        c=0;
        while(N!=0){
            c=c+(N%10);
            N=N/10;
        }
        N=c;
    }
    printf("%d",N);
    return 0;
}