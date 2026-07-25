#include<stdio.h>

int main(){
    char str[]="shivsivam vhai na bhia";
    int i=0 , count=0;
    while(str[i]!='\0'){
        if(str[i]=='i'){
            count++;
           // printf("%d\n",count);
        }
        i++;
    }
    printf("%d",count);
    return 0;
}