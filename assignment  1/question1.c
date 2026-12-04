#include <stdio.h>


int main(){
    double principal,rate,time;
     printf("enter principal rate time");
     scanf(" %lf,%lf,%lf",&principal,&rate,&time);
    double interest;
    interest = (principal*rate*time)/100;
     printf("Interest is equal to %lf\n",interest);

    return 0;
}
    