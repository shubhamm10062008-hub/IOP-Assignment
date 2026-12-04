
#include <stdio.h>
int check( char ch[]){
  int count=0;
  int i;
  for( i=0;ch[i]!='\0';i++){

  
  if(ch[i]=='a'||ch[i]=='e'||ch[i]=='i'||ch[i]=='o'||ch[i]=='u'|ch[i]=='A'||ch[i]=='E'||ch[i]=='I'||ch[i]=='O'||ch[i]=='U'){
    count++;
}
}

return count;}
int main(){
    char ch[100];
    printf("enter char: ");
    fgets(ch,sizeof(ch),stdin);
    printf("the number of vowel is %d",check(ch));
  return 0;
}

