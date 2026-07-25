#include<stdio.h>

int main(){
  int i;
  printf("enter the vaue of i\n");
  scanf("%d",&i);
  printf("the table of %d is;\n",i);
int a=1;
  while(a){
    printf("%d*%d = %d\n",i,a,i*a); a++;
  }

  
  return 0;
}