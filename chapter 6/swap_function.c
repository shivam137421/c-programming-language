#include<stdio.h>
void swap(int* , int*);

void swap(int* a,int* b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

int main(){
    int a=4, b=7;
    swap(&a,&b);
    printf("the value of a=%d and b=%d ",a,b);

    
    return 0;
}