#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<pair<string,int>>v;
    int n;
    cout<<"enter the no. of pair you want"<<endl;
    cin>>n;
    string name;
    int marks;
    for(int i=0;i<n;i++){
        cout<<"input name and marks"<<endl;
        cin>>name;
        cin>>marks;
        v.push_back({name,marks});
    }
    for(auto x:v){
        cout<<x.first<<":"<<x.second<<endl;
    }

    sort(v.begin(), v.end(), [](pair<string,int> a, pair<string,int> b){
        return a.second < b.second; 
    });

    cout<<"After sorting by marks:\n";
    for(auto x : v){
        cout<<x.first<<" "<<x.second<<endl;
    }
    

}