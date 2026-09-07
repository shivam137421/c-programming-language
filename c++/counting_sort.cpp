#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }

    vector<int>count(10, 0);
    for(int i = 0; i < n; i++){
        count[a[i]]++;
    }

    for(int i=0;i<=9;i++){
        while(count[i]>0){
            cout<<i<<" ";
            count[i]--;
        }
    }
    return 0;
}