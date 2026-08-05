#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=1;
    vector<string> input(n);
    for(int i=0;i<n;i++){
        cin>>input[i];
    }
    for(int i=1;i<n;i++){
        if(input[i] != input[i-1]){
            count++;
        }
    }
    cout<<count;
    return 0;
}