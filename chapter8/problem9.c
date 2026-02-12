#include<stdio.h>

int main(){
    char str[]="shivsivam vhai na bhia";
    int i=0 , flag=0;
    while(str[i]!='\0'){
        if(str[i]=='a'){
            flag++;
            break;
        }
        i++;
    }
    if (flag){
        printf("present");
    }
    else{
        printf("absent");
    }
    

    return 0;
}