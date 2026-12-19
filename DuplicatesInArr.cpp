#include<bits/stdc++.h>
using namespace std;
vector<int> Duplicates(vector<int> &nums){
    vector<int> ans;
    for(int i=0;i<nums.size();i++){
         int x=abs(nums[i]);
         if(nums[x-1]>0){
            nums[x-1]=-nums[x-1];
         }else{
            ans.push_back(x);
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

    vector<int> ans=Duplicates(nums);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}