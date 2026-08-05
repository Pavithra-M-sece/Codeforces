//The below code is getting time limit exceeded due to the constaints
// the constraint is 1<=n<=10^5

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    for(int i=1;i<=n;i++){
        if(i%2 == 0){
            count+=i;
        }else{
            count-=i;
        }
    }
    cout<<count;
    return 0;
}


//the alternate method is finding the pattern 
// n	Result
// 1	 -1
// 2	  1
// 3	 -2
// 4	  2
// 5	 -3
// 6	  3
// 7	 -4
// 8	  4

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    if(n%2 == 0){
        cout<<n/2;
    }else{
        cout<<-(n+1)/2;
    }
    return 0;
}