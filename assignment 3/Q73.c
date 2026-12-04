#include <stdio.h>


int main(){
    char ch1[100];
    printf("enter ch1:");
    scanf("%s",ch1);
    char ch2[100];
    int i=0;
   
    for(int i=0;i<100;i++){
        ch2[i]=ch1[i];
    }
    
    printf("ch2: %s",ch2);
    return 0;
}