#include<bits/stdc++.h>
using namespace std;
int sumPairs(vector<int> &nums, int k){
    sort(nums.begin(),nums.end());
    int count=0;
    int i=0;
    int j=nums.size()-1;
    while(i<j){
        int sum=nums[i]+nums[j];
        if(sum==k){
            count++;
            i++;
            j--;
        }else if(sum<k){
            i++;
        }else{
            j--;
        }
    }
    return count;
}
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<sumPairs(nums,k);
    return 0;
}