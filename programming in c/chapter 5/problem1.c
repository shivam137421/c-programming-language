#include<stdio.h>
float average(float a, float b , float c);
float average(float a, float b, float c){
    float result = (a+b+c)/3;
    return result;
}

int main(){
    float a=4.8,b=8.8,f=8;
    printf("%f",average(a,b,f));
    return 0;
}