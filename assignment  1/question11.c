#include <stdio.h>
int main(){
    int sec,min,hour;
    printf("total seconds:");
    scanf("%d",&sec);
    hour=sec/3600;
    sec=sec%3600;
    min=sec/60;
    sec=sec%60;
    printf("time is equal to %d hour %d min %dsec",hour,min,sec);
    return 0;
}