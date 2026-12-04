#include <stdio.h>
int main(){
    double HR,MIN,SEC;
    printf("HR:");
    scanf("%lf",&HR);
     printf("MIN:");
    scanf("%lf",&MIN);
     printf("SEC:");
    scanf("%lf",&SEC);
    MIN = MIN+ HR*60;
    SEC=SEC+MIN*60;
    printf("total seconds is equal to %lf\n",SEC);
    return 0;
}