#include <stdio.h>

int main(){
    char ch[100];
    printf("enter character:");
    scanf("%[^\n]",ch);
    
        int countlow=0,countupp=0,countnum=0,countsym=0;
        for(int i=0;ch[i]!='\0';i++){
            if(ch[i]>96&&ch[i]<123){
                countlow++;
            }
            else if (ch[i]>64&&ch[i]<91){
                countupp++;
            }
            else if (ch[i]>47&&ch[i]<58){
                countnum++;
            }
            else{
                countsym++;
            }
            
        }
        printf("the number of uppercase is %d and lower  case is %d and numberis %d and symbol is %d",countupp,countlow,countnum,countsym);
    
    
    return 0;
}