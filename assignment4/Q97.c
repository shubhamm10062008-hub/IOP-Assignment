
#include <stdio.h>
void check( char *ch,int*count){
  
  int i;
  for( i=0;ch[i]!='\0';i++){

  
  if(ch[i]=='a'||ch[i]=='e'||ch[i]=='i'||ch[i]=='o'||ch[i]=='u'|ch[i]=='A'||ch[i]=='E'||ch[i]=='I'||ch[i]=='O'||ch[i]=='U'){
    (*count)++;
}
}

}
int main(){
    char ch[100];
    char *ptr=ch;
    int count=0;
    printf("enter char: ");
    fgets(ch,sizeof(ch),stdin);
    check(ptr,&count);
    printf("the number of vowel is %d",count);
  return 0;
}

