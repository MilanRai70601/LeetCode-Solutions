#include<bits/stdc++.h>
using namespace std;
int ContainrWater(vector<int> & height){
    int n=height.size();
    int left=0;
    int right=n-1;
    int res=0;

    while(left<right){
        int w=right-left;
        int mini=min(height[left],height[right]);
        int area=w*mini;
        res=max(res,area);

        if(height[left]<height[right]){
            left++;
        }else{
            right--;
        }
    }
    return res;
}
int main(){
    int n;
    cin>>n;
    vector<int> height(n);
    for(int i=0;i<n;i++){
        cin>>height[i];
    }

    cout<<ContainrWater(height);
    return 0;
}