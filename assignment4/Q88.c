#include <stdio.h>
void copy(char ch1[],char ch2[],int n){
    char *p=ch1;
    char *q=ch2;
    for (int i=0;i<n;i++){
        *q=*p;
        q++,p++;
    }//this is another method
    /*for (int i=0;i<n;i++){
        ch2[i]=ch1[i];
        
    }*/
    
}

int main(){
    char ch1[10]={'1','g','k','l','9','2'};
    char ch2[10];
    copy(ch1,ch2,10);
    for (int i=0;i<10;i++){
        printf("%c",ch2[i]);
    }
    return 0;
}