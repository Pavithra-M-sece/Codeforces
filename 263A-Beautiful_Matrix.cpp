//Using manhattan distance to find the distance of 1 from the center of the matrix

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> a(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==1){
                cout<<abs(i-2)+abs(j-2)<<endl;
                return 0;
            }
        }
    }
    return 0;
}


//greedy approach

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> a(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    int row=0,col=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==1){
                row=i;
                col=j;
                break;
            }
        }
    }
    int distance=abs(row-2)+abs(col-2);
    cout<<distance<<endl;
    return 0;
}