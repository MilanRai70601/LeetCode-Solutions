#include<bits/stdc++.h>
using namespace std;
int maxNum(int n){
    int temp=n;
    int place=1;
    int add=0;
    while(temp>0){
        int digit=temp%10;
        if(digit==6){
            add = 3*place;
        }
        temp /=10;
        place *= 10;
    }
    return n+add;
}
int main(){
    int n;
    cin>>n;

    cout<<maxNum(n);
    return 0;

}