#include<bits/stdc++.h>
using namespace std;
int ClosestSum(vector<int> &nums, int target){
    sort(nums.begin(),nums.end());
    int n=nums.size();
    int closest=0;
    for(int i=0;i<n-2;i++){
        int left=i+1;
        int right=n-1;
        int mini=INT_MAX;
        while(left<right){
            int sum=nums[i]+nums[left]+nums[right];
            int diff=abs(sum-target);
            if(diff<mini){
                mini=diff;
                closest=sum;
            }

            if(sum<target){
                left++;
            }else{
                right--;
            }
        }

    }
    return closest;
}
int main(){
    int n,target;
    cin>>n>>target;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<ClosestSum(nums,target);
    return 0;
}