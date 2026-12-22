#include<bits/stdc++.h>
using namespace std;
int largeNum(vector<int> &nums){
    int max1=-1;
    int max2=-1;
    int idx=-1;
     for(int i=0;i<nums.size();i++){
        if(nums[i]>max1){
            max2=max1;
            max1=nums[i];
            idx=i;
        }else if(nums[i]>max2){
            max2=nums[i];
        }
        
    }
    if(max1>=2*max2){
        return idx;
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<largeNum(nums);
    return 0;
}