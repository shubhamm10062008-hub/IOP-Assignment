#include <stdio.h>
int main(){
    double  fahrenheit, celsius;
    
    printf("fahrenheit value:");
    scanf("%lf",&fahrenheit);

    celsius= (fahrenheit-32)*(5.0/9);

    printf("%lf in fahrenheit is equal to %lf in celsius",fahrenheit,celsius);

    return 0;
}