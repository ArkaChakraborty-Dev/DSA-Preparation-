#include <bits/stdc++.h>
using namespace std;

vector<int> rearrange_arr(vector<int>&arr){
    int n = arr.size();
    vector<int>pos,neg;
    for(int i=0;i<n;i++){
        if(arr[i]>=0){
            pos.push_back(arr[i]);
        }else{
            neg.push_back(arr[i]);
        }
    }
    for (int i=0;i<n/2;i++){
        arr[2*i]=pos[i];
        arr[2*i+1]=neg[i];
    }
    return arr;
}

int main(){
    vector<int>arr={1,-2,4,-5,-9,0};
    vector<int>ans;
    ans=rearrange_arr(arr);
    for(int x:ans){
        cout<<x<<" ";
    }
    return 0;
}