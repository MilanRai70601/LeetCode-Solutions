#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> ThreeSum(vector<int> nums){
sort(nums.begin(), nums.end());
vector<vector<int>> ans;
int n=nums.size();
for(int i=0;i<n-2;i++){
if(i>0 && nums[i]==nums[i-1]){
    continue;
}
int right=n-1;
int left=i+1;

while(left<right){
    int sum=nums[i]+nums[left]+nums[right];
    if(sum==0){
        ans.push_back({nums[i],nums[left],nums[right]});
        right--;
        left++;
        while(left<right && nums[left]==nums[left-1]){
            left++;
        }
         while(left<right && nums[right]==nums[right+1]){
            right--;
        }

    }else if(sum<0){
        left++;
    }else{
        right--;
    }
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

    vector<vector<int>> res=ThreeSum(nums);

      for(auto triplet : res){
        for(auto x : triplet){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}