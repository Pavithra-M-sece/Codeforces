#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int x;
        cin>>x;
        int count=0;
        for(int a=1;a<x;a++){
            int b=x-a;
            if(a<b){
                count++;
            }
        }
        cout<<count<<"\n";
    }
    return 0;
}



// the above code is giving the time limit exceeded error for the input 1000000000. 
// The reason is that the loop runs from 1 to x-1, which is inefficient for large values of x. 
// One way to optimize the code is to run the loop from 1 to x/2, and check if a is a factor of x. 
// If a is a factor, then x-a is also a factor. 

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        int x;
        cin>>x;
        cout<<(x-1)/2<<endl;
    }
}