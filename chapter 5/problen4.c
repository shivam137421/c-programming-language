#include<stdio.h>
int fibonacci(int n){
    if (n==1)
    return 0;
    else if (n==2)
    return 1;
    int result = fibonacci(n-1) + fibonacci(n-2);
    return result; 
}
// 0 1 1 2 3 5 8 13 21 
int main(){
    int n=1;

    printf("%d",fibonacci(n));

    
    return 0;
}
