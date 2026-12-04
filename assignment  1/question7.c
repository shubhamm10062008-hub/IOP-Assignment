#include <stdio.h>
int main(){
    double base ,area,height;
    printf("base value:");
    scanf("%lf",&base);

     printf("height value:");
    scanf("%lf",&height);

    area = (1/2.0)*base*height;

    printf("the area of triangle is equal to %lf",area);
    return 0;
}