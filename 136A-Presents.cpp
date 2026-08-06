#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> ip(n);
    vector<int> res(n);
    for(int i=0;i<n;i++){
        cin>>ip[i];
    }
    int i=0;
    for(int c : ip){
        res[c-1]=i+1;
        i++;
    }
    for(int c : res){
        cout<<c<<" ";
    }
    return 0;
}