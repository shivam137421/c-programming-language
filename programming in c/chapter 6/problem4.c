#include<stdio.h>
int function(int* a){
    int b = *a;
    return b;
    }

int main(){
    int x=4;
    printf("the value of a is %d",function(&x));
    return 0;
}