#include <bits/stdc++.h>
using namespace std;
vector<int>next_permutation (vector<int>&arr){
    int n=arr.size();
    int idx=-1;
    for(int i=n-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            idx=i;
            break;
        }
    }if(idx==-1){
        reverse(arr.begin(),arr.end());
        return arr;
    }for(int i=n-1;i>idx;i--){
        if(arr[i]>arr[idx]) {
            swap(arr[i],arr[idx]);
            break;
        }
    }
    reverse(arr.begin()+idx+1,arr.end());
    return arr;
}

int main(){
    vector<int>arr={1,2,3};
    vector<int>ans=next_permutation(arr);
    for(int x:ans){
        cout<<x <<" ";
    }
    cout<<endl;
    return 0;
}