#include<stdio.h>
int sum(int n){
    if(n==1)
    return 1;
  
    int result = n+sum(n-1);
    return result;
    
    
}

int main(){
    printf("%d",sum(6));
    
    return 0;
}