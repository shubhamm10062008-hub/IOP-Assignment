#include <stdio.h>
int main(){
    double monthlysalary,grosssalary;

     printf("monthly salary is equal to :");
    scanf("%lf",&monthlysalary);

    grosssalary= monthlysalary * 12;

    printf("gross salary is %lf",grosssalary);
    
    return 0;
}