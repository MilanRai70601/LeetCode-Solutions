#include<bits/stdc++.h>
using namespace std;
int countPairs(vector<int> &nums,int target){
    sort(nums.begin(),nums.end());
    int right=nums.size()-1;
    int left=0;
    int count=0;

    while(left<right){
        if(nums[left]+nums[right]<target){
            count+=(right-left);
            left++;
        }else{
            right--;
        }
    }
    return count;
}
int main(){
    int n,target;
    cin>>n>>target;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<countPairs(nums,target);
    return 0;
}