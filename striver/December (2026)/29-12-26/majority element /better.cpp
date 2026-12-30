#include <bits/stdc++.h>
using namespace std;

int majority (vector<int>&arr){
    map<int,int>mpp;
    int n=arr.size();
    for ( int i=0;i<n;i++){
        mpp[arr[i]]++;
    }
    for (auto it:mpp){
        if(it.second>n/2) return it.first;
    }
    return -1;
}


int main (){
    vector<int>arr={1,2,3,3,3,3,4,5,5,6,2,2,2,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};
    cout<<majority(arr)<<" "<<endl;
    return 0;
}