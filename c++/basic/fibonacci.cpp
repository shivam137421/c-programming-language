#include <bits/stdc++.h>
using namespace std;
int main(){
    int last=0;
    int prev=1;
    cout<<last<<" "<<prev;
    for(int i=3;i<=9;i++){
        int c=last+prev;
        cout<<c<<" ";
        last=prev;
        prev =c;

    }
}