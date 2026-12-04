#include <stdio.h>


int main(){
    
    float n,bill;
    printf("enter  consume unit ");
    scanf("%f",&n);
    if(n<=200){
    bill = n*(50.0/100);
    printf(" bill is equal to %f ",bill);
    }
    else if(n>200&&n<=400){
        bill = (n-200)*(0.65)+100;
        printf(" bill is equal to %f ",bill);
    }
    else if(n>400&&n<=600){
        bill= (n-400)*(0.8)+230;
        printf(" bill is equal to %f ",bill);
    }
    else if (n>600){
        bill = (n-600)*(1.25)+425;
        printf(" commision is equal to %f ",bill);
    }
    

    return 0;
}