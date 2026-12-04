#include <stdio.h>
#include <math.h>

int main(){
    int n,p,z,sum=0,count=0;
    printf("enter n:");
    scanf("%d",&n);
    z=n;
    while(z!=0){
        count++;
        
        z=z/10;//count=total no of digits
    }
    p=n;
    while(p!=0){
        sum =sum+pow((p%10),count);
        p=p/10;

    }
    if(sum==n){
        printf("it is a armstrong number");
    }
    else {
        printf("itis not  a armstrong number");
    }


    return 0;
}