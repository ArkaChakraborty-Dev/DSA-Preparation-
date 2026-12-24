#include <bits/stdc++.h>
using namespace std;

int appear_one (vector<int>&arr){
    for( int i=0;i<(int)arr.size();i++){
        int num = arr[i];
        int cnt = 0;
        for ( int j=0;j<(int)arr.size();j++){
            if (arr[j]==num){
                cnt++;
            }
        }
        if (cnt==1) return num;
    }
    return -1;
}

int main(){
    vector<int>arr={1,1,2,3,3,4,4};
    cout<<appear_one(arr)<<" "<<endl;
    return 0;
}