#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int cur=0;
    int maxi=0;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        cur=cur-a+b;
        maxi=max(maxi,cur);
    }
    cout<<maxi;
    return 0;
}