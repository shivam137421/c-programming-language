#include<stdio.h>
int sum(int*,int*);

int sum(int* a , int* b){
    *a=5;
    int c = *a + *b;
    return c;
}

int main(){
    int x=6, y=6;
    printf("the sum of 1 and 6 is : %d\n",sum(&x,&y));
    printf("the value of x is : %d \n",x);
    
    return 0;
}