#include<stdio.h>

int main(){
    int a=4;
    printf("%d %d %d",a ,++a, a++);
    // if compiler evaluation order left to right then 4 5 5
     // if compiler evaluation order right to  then a(6) , ++a(6) , a++(4)
    return 0;
}