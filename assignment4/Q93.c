#include <stdio.h>
int count(char *s){
    int words =0;
    char c;
    int inword=0,count=0;
    for(int i=0;s[i]!='\0';i++){
          c= *(s+i);
         
          if(c==' '||c=='\n'||c=='\t'){
            inword=0;
          }
          else if(inword==0){
            inword =1;
            words++;
          }

        //printf("no of words isequal to %d",words);
    }

   return words;
}

int main(){
    char sent[500];
      
    printf("enter sentences:");
    scanf("%499[^\n]",sent);
    

        printf("no of words isequal to %d",count(sent));


    
    return 0;
}