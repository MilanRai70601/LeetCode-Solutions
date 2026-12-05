#include<bits/stdc++.h>
using namespace std;
void rotate(vector<vector<int>> & matrix){
    int n=matrix.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
        int left=0;
        int right=n-1;
        while(left<right){
            swap(matrix[i][left],matrix[i][right]);
            left++;
            right--;
        }
    }
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> matrix(n,vector<int>(n));

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }
    rotate(matrix);
 for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
        }
    }
    
    return 0;
}