#include <stdio.h>


int main(){
    
    float n,commision;
    printf("enter sale amount ");
    scanf("%f",&n);
    if(n<=500){
    commision = n*(5.0/100);
    printf(" commision is equal to %f ",commision);
    }
    else if(n>500&&n<=2000){
        commision = (n-500)*(10.0/100)+35;
        printf(" commision is equal to %f ",commision);
    }
    else if(n>2000&&n<=5000){
        commision = (n-2000)*(12.0/100)+185;
        printf(" commision is equal to %f ",commision);
    }
    else if (n>5000){
        commision = (n)*(12.5/100);
        printf(" commision is equal to %f ",commision);
    }
    

    return 0;
}