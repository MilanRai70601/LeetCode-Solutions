#include<bits/stdc++.h>
using namespace std;
int closeZero(vector<int>& nums){
    int ans=INT_MAX;
    for(int i=0;i<nums.size();i++){
        if(abs(nums[i]<abs(ans))){
            ans=nums[i];
        }else if(abs(nums[i]<abs(ans))){
            ans=max(nums[i],ans);
        }
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<closeZero(nums);
    return 0;
}