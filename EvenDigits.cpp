#include<bits/stdc++.h>
using namespace std;
int EvenDigits(vector<int> & nums){
    int ans=0;
    for(int i=0;i<nums.size();i++){
        int x=nums[i];
        int digits=0;
        while(x>0){
            x /= 10;
            digits++;
        }
        if(digits%2 ==0){
            ans++;
        }
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<EvenDigits(nums);
    return 0;
}