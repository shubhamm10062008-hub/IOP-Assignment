#include <stdio.h>


int main(){
    char str1[100],str2[100];
    printf("ENTER str1: ");
    scanf("%s",str1);
    printf("ENTER str2: ");
    scanf("%s",str2);

    
     for(int i=0;i<100;i++){

        if(str1[i]<str2[i]){
            printf("str1 is lexicographically small than str1");
           break; 
        }
        else if (str1[i]>str2[i]){
        printf("str1 is lexicographically greater than str2");
        break;
        }
        else if (str1[i]=='\0'&&str2[i]=='\0'){
            printf("they are identical");
            break;
        }
        }
     
    return 0;
}