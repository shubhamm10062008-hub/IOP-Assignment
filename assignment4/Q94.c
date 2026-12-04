#include <stdio.h>
#include<string.h>
  
void copy(char*s,char*q,int n){
    for(int i=0;i<=n;i++){
        *(q+i)=*(s+n-i);
    }
    *(q+n+1)='\0';
}
int main(){
    char sent1[500];
    char sent2[500];
      
    printf("enter sentences:");
    scanf("%499[^\n]",sent1);
    int size= strlen(sent1)-1;
    copy(sent1,sent2,size);
    printf("%s",sent2);
    return 0;
}