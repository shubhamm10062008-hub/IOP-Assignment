#include <stdio.h>
#include<math.h>
int check(int a){
    int e=a;

    int b=a,digits=0,sum=0;
    while(b>0){
            digits++;
            b/=10;
    }
    while(e>0){
        sum=sum+(int)pow((e%10),digits);
        e=e/10;
    }
    if(a==sum){
        printf("it is a armstrong number");
    }
    else{
        printf(" it is not an armstrong number");
    }
    return 0;

}

int main(){
     int n;
     printf(" ENTER N: ");
     scanf("%d", &n); 
     check(n);
    return 0;
}