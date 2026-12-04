#include <stdio.h>
int main(){
    double maths ,physics, english,hindi,chemistry;
     
    printf(" marks in maths,physics,english,hindi,chemistry");
    scanf("%lf,%lf,%lf,%lf,%lf",&maths ,&physics, &english,&hindi,&chemistry);
     double total = maths +chemistry+ english+ hindi+physics;

    double per;
    per=((total)/500)*100;
     printf("themarks of student is %lf\n per is %lf\n",total,per);
     return 0;
}