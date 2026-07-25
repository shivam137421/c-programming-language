#include<stdio.h>
void times(int* a){
   *a=*a*10;
   

 

}
int main(){
    int i=5;
       printf(" the value %d\n",i);
       times(&i);
       printf("the value %d",i);
       
    return 0;
}