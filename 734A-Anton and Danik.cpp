#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int c1=0,c2=0;
    for(int i=0;i<n;i++){
        char c;
        cin>>c;
        if(c=='A')c1++;
        else c2++;
    }
    if(c1>c2){
        cout<<"Anton\n";
    }else if(c2>c1){
        cout<<"Danik\n";
    }else{
        cout<<"Friendship\n";
    }
    return 0;
}