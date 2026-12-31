#include <bits/stdc++.h>
using namespace std;

vector<int> rearrange_arr(vector<int>&arr){
    int n =arr.size();
    vector<int>ans(n);
    int pos=0,neg=1;
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            ans[neg]=arr[i];
            neg+=2;
        }else{
            ans[pos]=arr[i];
            pos+=2;
        }
    }
    return ans;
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