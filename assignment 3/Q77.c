#include <stdio.h>
#include<string.h>

void strrev(char *s){
    int i=0,j=strlen(s)-1;
    while(i<j){char t=s[i];s[i]=s[j];s[j]=t;i++;j--;}
}

int main(){
    char string1[100]="hello";
    char string2[100]="world";
     char string3[100];
     char string4[100];
    int stringlength1 =strlen(string1);
    printf("the length of string 1 is %d\n",stringlength1);
    int stringlength2 =strlen(string2);
    printf("the length of string 1 is %d\n",stringlength2);
   
    strcpy(string3,string1);
    printf("%s\n",string3);
    
    strcpy(string4,string1);
    printf("%s\n",string3);

    strcat(string4,string2);
    printf("%s\n",string4);
    
    int compare= strcmp(string1,string2);
    
    if(compare==0){
        printf(" both string are same \n ");

    }
    else if(compare<0){
        printf("string 1 is lexicographically smaller than string2\n ");
    }
    else{
       printf("string 1 is lexicographically bigger than sring2\n");
    }
    
     strrev(string1);
    printf("%s\n",string1);


    return 0;
}