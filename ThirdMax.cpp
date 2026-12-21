#include<bits/stdc++.h>
using namespace std;
int maxNum(vector<int> &nums){
    long max1=LONG_MIN;
    long max2=LONG_MIN;
    long max3=LONG_MIN;

    for(int i=0;i<nums.size();i++){
        long x=nums[i];
        if(x>max1){
            max3=max2;
            max2=max1;
            max1=x;
        }else if(x>max2){
            max3=max2;
            max2=x;
        }else if(x>max3){
            max3=x;
        }
    }
    if(max3==LONG_MIN){
        return max1;
    }
    return max3;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<maxNum(nums);
    return 0;
}