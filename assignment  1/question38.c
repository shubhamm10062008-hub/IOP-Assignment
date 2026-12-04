#include <stdio.h>
#include <math.h>

int main(){
    int N,i=1,z;

    printf(" enter n");
    scanf("%d",&N);

    while(i<=N){
        printf("%d ",(int)pow(i,2));

        i++;

    }
    return 0;
}