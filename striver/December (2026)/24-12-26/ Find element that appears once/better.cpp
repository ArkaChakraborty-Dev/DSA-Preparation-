#include <bits/stdc++.h>
using namespace std;

int appear_one (vector<int>&arr){
    int maxi =arr[0];
    int n=arr.size();
    for(int i=0;i<n;i++){
        maxi=max(maxi,arr[i]);
    }
    vector<int>hash(maxi+1,0);
    for ( int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    for ( int i=0;i<n;i++){
        if (hash[arr[i]]==1){
            return arr[i];
        }
    }
    return -1;
}

int main(){
    vector<int>arr={1,1,2,3,3,4,4};
    cout<<appear_one(arr)<<" "<<endl;
    return 0;
}