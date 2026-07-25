#include<stdio.h>

int main(){
    int a,b,c;
    printf("the table you want to print:");
    scanf("%d",&a);
     scanf("%d",&b);
      scanf("%d",&c);
    int arr[30];
    for (int i=0; i<10;i++){
        arr[i]=a*(i+1);
        printf("%d\n",arr[i]);
    }
    for (int i=10; i<20;i++){
        arr[i]=b*(i-9);
        printf("%d\n",arr[i]);
    }
    for (int i=20; i<30;i++){
        arr[i]=c*(i-19);
        printf("%d\n",arr[i]);
    }
    
    return 0;
}