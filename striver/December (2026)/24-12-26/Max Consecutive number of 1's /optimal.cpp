#include <bits/stdc++.h>
using namespace std;

int count_one (vector<int>&arr){
    int cnt = 0;
    int maxi = 0;
    for ( int i=0;i<(int)arr.size();i++){
        if (arr[i]==1){
            cnt++;
            maxi=max(maxi,cnt);
        }else{
            cnt=0;
        }
        
    }
    return maxi;
    
}

int main(){
    vector<int>arr={1,1,1,0,0,0,0,0,1,1};
    cout<<count_one(arr)<<" "<<endl;
    return 0;
}