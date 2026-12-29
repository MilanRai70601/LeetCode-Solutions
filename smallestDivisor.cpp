#include<bits/stdc++.h>
using namespace std;
int SmallestDiv(vector<int> &nums,int threshold){
    int low=0;
    int high=*max_element(nums.begin(),nums.end());

    while(low<=high){
        int mid=(low+high)/2;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=ceill((double)nums[i]/mid);

        }
        if(sum<=threshold){
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    return low;
}
int main(){
    int n,k;
    cin>>n>>k;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<SmallestDiv(nums,k);
    return 0;
}