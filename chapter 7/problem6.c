#include<stdio.h>
int array(int a[],int n){
    int count=0;
     for(int i=0;i<n;i++){
        if(a[i]>0){
            count++;
        }
    }
        printf("%d",count);

     
    }

int main(){
    int count;
    int arr[]={2,-7,6,7,-2,-3,8};
    array(arr,7);

    
    return 0;
}