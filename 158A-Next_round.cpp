#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    int count=0;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int x=a[k-1];
    for(int i=0;i<n;i++){
        if(a[i]>0 && a[i]>=x){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}