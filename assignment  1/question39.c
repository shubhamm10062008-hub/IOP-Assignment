#include <stdio.h>
int fact(int n){
    int i,fact=1;
    for(i=1;i<=n;i++){
         fact=fact*i;
    }
    return fact;
}

int main(){
    int i,n;
    float sum;
    printf(" enter n ");
    scanf("%d",&n);
    
    sum =0;
    for(i=1;i<=n;i++){
        sum=sum+(float)i/(fact(i));

    }
    printf("total sumof seriers is equal to %f",sum);
    return 0;
}