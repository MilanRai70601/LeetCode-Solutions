#include<bits/stdc++.h>

using namespace std;
int NoOftarget(vector<int> &hours, int target){
    int count=0;
    for(int i=0;i<hours.size();i++){
        if(hours[i]>=target){
            count++;
        }
    }
    return count++;
}
int main(){
    int n, target;
    cin>>n>>target;
    vector<int> hours(n);
    for(int i=0;i<n;i++){
        cin>>hours[i];
    }
    cout<<NoOftarget(hours,target);
    return 0;
}