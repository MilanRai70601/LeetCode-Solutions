#include<bits/stdc++.h>
using namespace std;
vector<int> ProductArray(vector<int> &nums){
    int n=nums.size();
    vector<int> ans(n,1);

    int leftproduct=1;
    for(int i=0;i<n;i++){
        ans[i]*=leftproduct;
        leftproduct*=nums[i];
    }
    int rightproduct=1;
    for(int i=n-1;i>=0;i--){
         ans[i]*=rightproduct;
        rightproduct*=nums[i];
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

    vector<int> res=ProductArray(nums);

    for(auto x:res){
        cout<<x<<" ";
    }

    return 0;
}