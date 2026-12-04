#include <stdio.h>


int main(){
    int i=1 ,n,N;
     printf("enterN:");
    scanf("%d",&N);

    while(i<N){
        n=(2*i)-1;
        printf("%d",n);
        i++;
    }
    return 0;
}