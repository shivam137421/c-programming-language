#include <stdio.h>


char* slice(char str[], int m, int n){
   // int i=0, count;  //no use
    char *ptr1 = &str[m];
    //char *ptr2 = &str[n]; //no use
  str = ptr1;
    str[n] = '\0';
    // str = ptr1;// it prints arry b
    return str;

}
int main(){
    char str[] = "Harry bhai";
    
    printf("%s", slice(str, 1, 7));
    return 0;
}