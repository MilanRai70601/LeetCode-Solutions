#include<bits/stdc++.h>
using namespace std;
bool canPlace(vector<int> &flower, int n){
    if(n==0){
        return true;
    }
    int m=flower.size();
    int count=0;
    for(int i=0;i<m;i++){
        if(flower[i]==0){
            bool left=(i==0  || flower[i-1]==0);
            bool right=(i==m-1 ||flower[i+1]==0);

            if(left && right){
                flower[i]=1;
                count++;
                if(count>=n) return true;
            }
        }
    }
    return count>=n;
}
int main(){
    int m, n;
    cin>>m>>n;
    vector<int> flower(m);
    for(int i=0;i<m;i++){
        cin>>flower[i];
    }

    bool res=canPlace(flower, n);
    cout<<res;
    return 0;
}