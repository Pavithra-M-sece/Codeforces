#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1,s2;
    cin>>s1>>s2;
    string res="";
    for(int i=0;i<s1.length();i++){
        if(s1[i]==s2[i]){
            res.append("0");
        }else{
            res.append("1");
        }
    }
    cout<<res;
    return 0;
}