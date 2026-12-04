#include <stdio.h>
void copy(int *p,int *q,int n ){
    for(int i=0;i<n;i++){
        *(q+i)=*(p+n-i-1);

    }
}

int main(){
    int ch[]={23,22,74,98,100};
    int ab[100];
    int len = sizeof(ch)/sizeof(ch[0]);
    copy(ch,ab,len);
    for(int i=0;i<len;i++){
    printf("%d, ",ab[i]);}
    return 0;
}