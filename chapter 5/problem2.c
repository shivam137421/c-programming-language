#include<stdio.h>
float fahrenheit(float celcius);
float fahrenheit(float celcius){
    float result = (9.0/5)*(celcius)+32;
    return result;
}

int main(){
    printf("%f",fahrenheit(36.767));
    
    return 0;
}