#include<stdio.h>
int average(int* a, int* b){
    int c=(*a+*b)/2;
    return c;
}
int sum (int* a, int* b){
    int d=*a+*b;
    return d;
}

int main(){
    int i=5 , j=7;
    printf("%d %d",average(&i,&j),sum(&i,&j));
    return 0;
}