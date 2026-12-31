#include<bits/stdc++.h>
using namespace std;
int MaxEle(vector<int> &nums){
    int maxi=INT_MIN;
    for(int i=0;i<nums.size();i++){
        for(int j=0;j<nums.size();j++){
        if(j>i && nums[i]<nums[j]){
            int diff=nums[j]-nums[i];
            maxi=max(maxi,diff);
        }
    }
    }
    if(maxi==INT_MIN){
        return -1;
    }
    return maxi;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<MaxEle(nums);
    return 0;
}