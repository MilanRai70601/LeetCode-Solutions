#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> FlipImage(vector<vector<int>> &image){
    int n=image.size();
    for(int i=0;i<n;i++){
        int left=0;
        int right=n-1;
        while(left<=right){
            if(left==right){
                image[i][left] ^=1;
            }else{
                int temp=image[i][left]^1;
                image[i][left] =image[i][right]^1;
                image[i][right]=temp;  
            }
            left++;
            right--;
        }
    }
    return image;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> image(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>image[i][j];
        
    }
    }

    FlipImage(image);
for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<image[i][j]<<" ";
        
    }
    }


    return 0;
}