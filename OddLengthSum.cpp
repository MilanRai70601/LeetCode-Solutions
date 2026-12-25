#include<bits/stdc++.h>
using namespace std;
int OddLength(vector<int> &arr, int n){
    int sum=0;
     for(int i=0;i<n;i++){
        int total=(i+1)*(n-i);
        int odd=(total+1)/2;
        sum +=arr[i]*odd;
    }
    return sum;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<OddLength(arr,n);
    return 0;
}