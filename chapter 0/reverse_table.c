#include <stdio.h>

int main()
{
    int i;
    printf("enter value of i");
    scanf("%d",&i);
    for(int a=10;a;a--){
        printf("%d*%d=%d\n",i,a,i*a);
    }
    return 0;
}