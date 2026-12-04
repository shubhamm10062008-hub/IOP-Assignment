#include <stdio.h>
#include<math.h>

int main(){
    float y,x,n;
    printf("enter x:");
    scanf("%f",&x);
    printf("enter n:");
    scanf("%f",&n);
    if(n==1){
        y=1+x;
        //printf("the value of y is %d",y);
    }
    else if(n==2){
        y=1+x/n;

    }
    else if(n==3){
     y=1+pow(x,n);
    }
    else{
        y=1+n*x;
    }
     printf("the value of y is %f",y);


    return 0;
}