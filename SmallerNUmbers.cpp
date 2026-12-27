#include<bits/stdc++.h>
using namespace std;
vector<int> smallerNum(vector<int> nums){
    vector<int> res;
    for(int i=0;i<nums.size();i++){
        int count=0;
        for(int j=0;j<nums.size();j++){
            if(nums[j]<nums[i]){
                count++;
            }
            
        }
        res.push_back(count);
    }
return res;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    vector<int> res=smallerNum(nums);
    for(auto x : res){
        cout<<x<<" ";
    }
    return 0;
}