#include<stdio.h>

int main(){
    char str[]="shivam bhai";
    char target[20];
    int i=0;
   
    while ( str[i]!='\0'){
        target[i]=str[i];
        i++;

    }
      puts(target);
    

    
    return 0;
}