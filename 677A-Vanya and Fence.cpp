#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,h;
    int w=0;
    cin>>n>>h;
    for(int i=0;i<n;i++){
        int c;
        cin>>c;
        if(c<=h){
            w+=1;
        }else{
            w+=2;
        }
    }
    cout<<w;
    return 0;
}