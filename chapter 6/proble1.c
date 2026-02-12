#include<stdio.h>

int main(){
    int i=6;
    int* j=&i;
    printf("%p\n",j);
    printf("%d",*j);


    return 0;
}