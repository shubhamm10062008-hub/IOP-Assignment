#include <stdio.h>
#include<string.h>

int main(){
    int n;
    printf("enter n");
    scanf(" %d",&n);
    
    char names[n][50];
    for(int i=0;i<n;i++){
        printf("enter name[%d]:",i);
        scanf("%49s",names[i]);
    }
    for(int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            int k=strcmp(names[j],names[j+1]);
            if (k>0){
             char temp[100];
                strcpy(temp,names[j]);
                strcpy(names[j],names[j+1]);
                strcpy(names[j+1],temp);
            }
        }
    }
    for (int i=0;i<n;i++){

        printf("%s\n",names[i]);
    }


        return 0;
}