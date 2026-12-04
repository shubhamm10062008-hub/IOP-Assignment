#include <stdio.h>
int exchange(int *a,int *b){
     int temp;
     temp= *a;
     *a=*b;
     *b=temp;
     return 0;
    }


int main(){
    int num1,num2;
    printf("enter num1 and num2" );
    scanf("%d %d",&num1,&num2);
    exchange(&num1,&num2);
    printf("num1 is %d and num 2 is %d",num1,num2 );
    return 0;
}