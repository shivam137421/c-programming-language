#include<stdio.h>
// function prototype
void good_morning();
void good_afternoon();
void good_evening();

// function definition
   void good_morning(){
    printf("hii good_morning\n");
   }
   void good_afternoon(){
    printf("hii good_afternoon\n");
   }
   void good_evening(){
    printf("hii good_evening\n");
    }

int main(){
    good_morning();
    good_afternoon();
    good_evening();
   
    return 0;
}