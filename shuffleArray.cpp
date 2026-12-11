#include<bits/stdc++.h>
using namespace std;
vector<int> shuffleArray(vector<int> &nums, int n){
    vector<int> ans;
    for(int i=0;i<n;i++){
        ans.push_back(nums[i]);
        ans.push_back(nums[i+n]);
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(2*n);
    for(int i=0;i<2*n;i++){
        cin>>nums[i];
    }

    vector<int> res=shuffleArray(nums,n);

    for(auto x:res){
        cout<<x<<" ";
    }
    return 0;
}