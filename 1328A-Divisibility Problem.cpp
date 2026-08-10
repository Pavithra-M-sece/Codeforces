#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int a,b;
        cin>>a>>b;
        int rem=a%b;
        if(rem==0){
            cout<<0<<endl;
        }else{
            cout<<b-rem<<endl;
        }
    }
    return 0;
}