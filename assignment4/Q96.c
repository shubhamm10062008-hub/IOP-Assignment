#include <stdio.h>
#include<string.h>
void input(char (*p)[100],int n){
    for (int i = 0; i < n; i++) {
        printf("enter name %d",i+1);
        scanf(" %99[^\n]", *(p+i));
        
    }
}
void sort(char (*p)[100], int n) {
    char temp[100];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(*(p + j), *(p + j + 1)) > 0) {
                strcpy(temp, *(p + j));
                strcpy(*(p + j), *(p + j + 1));
                strcpy(*(p + j + 1), temp);
            }
        }
    }
}

void display(char (*p)[100],int n){
    for (int i = 0; i < n; i++) {
        printf(" %s\n", *(p+i));
        
    }
}

int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    char str[n][100];
    char (*ptr)[n];
     ptr = str;
     input(ptr,n);
     sort(ptr,n);
     display(ptr,n);

    return 0;
}