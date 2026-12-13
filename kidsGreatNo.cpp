#include<bits/stdc++.h>
using namespace std;
vector<bool> kidsCandies(vector<int> &candies,int extraCandies){
    int n=candies.size();
    int maxi=INT_MIN;
    vector<bool> res(n,false);
    for(int i=0;i<n;i++){
        maxi=max(candies[i],maxi);
    }
    for(int i=0;i<n;i++){
        if(candies[i]+extraCandies>=maxi){
            res[i]=true;
        }
    }
    return res;
}
int main(){
    int n, extraCandies;
    cin>>n>>extraCandies;
    vector<int> candies(n);
    for(int i=0;i<n;i++){
        cin>>candies[i];
    }
vector<bool> ans=kidsCandies(candies,extraCandies);
for(auto x: ans){
    cout<<x<<" ";

}

    return 0;
}