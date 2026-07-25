#include <stdio.h>

int main()
{
    int marks[5];
    int *ptr;
   // int* ptr=marks;
    for (int i=0;i<5;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<5;i++){
        printf("the address of array index %u is %u\n",i,&marks[i]);
        printf("the address of array index %u is %u\n",i,*ptr);
    }
    return 0;
}