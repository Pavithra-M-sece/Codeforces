#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int> st;
    for(int i=0;i<4;i++){
        int a;
        cin>>a;
        st.insert(a);
    }
    int s=st.size();
    cout<<4-s;
}