#include<bits/stdc++.h>
using namespace std;
void reverseRange(vector<int> &nums,int left, int right){
    while(left<right){
        swap(nums[left],nums[right]);
        left++;
        right--;
    }
}
void rotate(vector<int> &nums,int k){
    int n=nums.size();
    if(n<=1){
        return;
    }

    k %= n;
    if(k==0){
        return;
    }

    reverseRange(nums,0,n-1);
    reverseRange(nums,0,k-1);
    reverseRange(nums,k,n-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    rotate(nums,k);

    for(auto x:nums){
        cout<<x<<" ";
    }
    return 0;

}