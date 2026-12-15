#include<bits/stdc++.h>
using namespace std;
vector<int> LeftRight(vector<int> & nums){
    int left=0;
    int right=0;
    int total=0;
    vector<int> ans(nums.size());
    for(int i=0;i<nums.size();i++){
        total+=nums[i];
    }
    for(int i=0;i<nums.size();i++){
        right=total-left-nums[i];
        ans[i]=abs(right-left);
        left+=nums[i];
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
    vector<int> res=LeftRight(nums);
    for(auto x:res){
        cout<<x<<" ";
    }
    return 0;
}