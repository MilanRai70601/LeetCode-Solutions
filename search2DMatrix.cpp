#include<bits/stdc++.h>
using namespace std;
bool searchMat(vector<vector<int>> &matrix,int target){
    int m=matrix.size();
    int n=matrix[0].size();
    int low=0;
    int high=(m*n)-1;
    while(low<=high){
        int mid=(low+high)/2;
        int i=mid/n;
        int j=mid%n;
        if(matrix[i][j]==target){
            return true;
        }else if(matrix[i][j]<target){
            low=mid+1;
        }else{
            high=mid-1;
        }
       
    }
     return false;
}
int main(){
    int m,n,target;
    cin>>m>>n>>target;
    vector<vector<int>> matrix(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }

    cout<<searchMat(matrix,target);
    return 0;
}