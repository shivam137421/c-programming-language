#include<stdio.h>
int times(int a){
    int b=10*a;
    return b;
}

int main(){
    int s=4;
    printf("%d\n",s);
    times(s);
    printf("%d",s);
    
    return 0;
}