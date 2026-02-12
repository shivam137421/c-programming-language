#include<stdio.h>
#include<stdlib.h>

int main(){
    char str[]="shivam";
    int i=0;
    char count = str[i];
    while(count!='\0' ){
        count=str[i];
        i++;
    }
    printf("%d",i-1);
    
    return 0;
}