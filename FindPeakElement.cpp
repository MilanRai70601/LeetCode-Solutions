#include<bits/stdc++.h>
using namespace std;
int peakElement(vector<int> & nums){
    int low=0;
    int high= nums.size()-1;
    while(low<high){
        int mid=(low+high)/2;
        if(nums[mid]<nums[mid+1]){
            low=mid+1;
        }else{
            high=mid;
        }
    }
    return low;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<peakElement(nums);
    return 0;
}