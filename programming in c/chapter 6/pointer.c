#include <stdio.h>

int main()
{
    int i = 72;
    int *j = &i;
    int **k = &j;
    printf("the address of i is %p\n", &i);//1
    printf("the address of i is %u\n", &i);//1
    printf("the address of i is %u\n", j);//1
    printf("the value at address j is %u\n", *j);//2
    printf("the value at address j is %u\n", *(&i));//2
    printf("the  address of j is %u\n", &j);//3
    printf("the address of j is %u\n", k);//3
    printf("the value at address k is %u\n", **(&j));//4
    printf("the value at address k is %u\n", **k);//4

    return 0;
}