#include<bits/stdc++.h>
using namespace std;
int richestAcc(vector<vector<int>> &accounts, int m, int n){
    int maxi=INT_MIN;
     for(int i=0;i<m;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=accounts[i][j];
        }
        maxi=max(maxi,sum);
    }
    return maxi;
}
int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> accounts(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>accounts[i][j];
        }
    }

    cout<<richestAcc(accounts,m,n);

    return 0;
}