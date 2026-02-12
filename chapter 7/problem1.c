#include<stdio.h>

int main(){
    int arr[]={6,8,4,8,3,5,6,5,9,4};
    int* ptr =   arr;
    ptr+=2;
    printf("%d",*(ptr));

    
    
    return 0;
}