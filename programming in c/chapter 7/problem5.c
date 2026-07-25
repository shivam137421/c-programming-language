#include<stdio.h>
void array(int a[], int n){
    for (int i=0;i<6;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}
int temp;
void rev_arr(int a[],int n){
    for(int i=0;i<n/2;i++){
    temp=a[i];
    a[i]=a[n-i-1];
    a[n-i-1]=temp;
    }

}


int main(){
    int arr[]={1,2,3,4,5,6,7};
    array(arr,6);
    rev_arr(arr,6);
    array(arr,6);
    
    
    return 0;
}