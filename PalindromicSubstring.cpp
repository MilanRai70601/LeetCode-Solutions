#include<bits/stdc++.h>
using namespace std;
int PalSub(string s){
    int n=s.length();
    int count=0;

    vector<vector<bool>> dp(n,vector<bool>(n,false));

    for(int l=1;l<=n;l++){
        for(int i=0;i+l<=n;i++){
            int j=i+l-1;
            if(l==1){
                dp[i][j]=true;
            }else if(l==2){
                dp[i][j]=s[i]==s[j];
            }else{
                dp[i][j]=(s[i]==s[j] && dp[i+1][j-1]);

            }
            if(dp[i][j]==true){
                count++;
            }
        }
    }
    return count;
}
int main(){
    string s;
    cin>>s;

    cout<<PalSub(s);
    return 0;
}