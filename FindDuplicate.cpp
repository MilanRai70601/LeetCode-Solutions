#include<bits/stdc++.h>
using namespace std;
int findDup(vector<int> &nums){
    int slow=nums[0];
    int fast=nums[0];
    slow=nums[slow];
    fast=nums[nums[fast]];
    while(slow!=fast){
        slow=nums[slow];
    fast=nums[nums[fast]];
    }
slow=nums[0];
    while(slow!=fast){
        slow=nums[slow];
        fast=nums[fast];
    }
    return slow;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<findDup(nums);
    return 0;
}