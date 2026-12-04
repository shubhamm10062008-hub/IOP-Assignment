#include <stdio.h>


int main(){
    int temp,a,b;
    a=9,b=2;
    temp=a;
    a=b;
    b=temp;
    printf("the value of a is %d and b is %d",a,b);
    return 0;
}