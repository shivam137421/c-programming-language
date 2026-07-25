#include<stdio.h>
void display(int* ptr){
    printf("the address of i is %p\n",ptr);
     printf("the value at  this address is %d",*ptr);
}

int main(){
    int i=6;
    int *ptr=&i;
    display(ptr);
    
    return 0;
}