#include <stdio.h>
int main(){
     int seconds,minutes,hours ,days;
     seconds=31558150.0;
     days = seconds/86400;
     seconds = seconds % 86400;
     hours= seconds/3600;
     seconds=seconds%3600;
     minutes = seconds/60;
     seconds = seconds%60;
      seconds;
     printf("the earth takes a period of revolution in %d days %d hours %d minutes %d seconds ",days,hours,minutes,seconds);
     return 0;
}
