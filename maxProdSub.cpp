#include<bits/stdc++.h>
using namespace std;
int maxSum(vector<int> &nums){
    int maxpro=1;
    int minpro=1;
    int ans=INT_MIN;
    for(int i=0;i<nums.size();i++){
        int temp=maxpro;
        maxpro=max({nums[i],nums[i]*maxpro,nums[i]*minpro});
        minpro=min({nums[i],nums[i]*temp,nums[i]*minpro});
        ans=max(ans,maxpro);
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<maxSum(nums);
    return 0;
}
