#include<bits/stdc++.h>
using namespace std;
bool searchMat(vector<vector<int>> &matrix,int target){
    int m=matrix.size();
    int n=matrix[0].size();
    int row=0;
    int col=n-1;

    while(row<m && col>=0){
        if(matrix[row][col]== target){
            return true;
        }else if(matrix[row][col]< target){
            row++;
        }else{
            col--;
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