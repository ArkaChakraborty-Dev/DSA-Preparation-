#include <bits/stdc++.h>
using namespace std;

int appear_one (vector<int>&arr){
    int XOR=0;
    int n=arr.size();
    for( int i=0;i<n;i++){
        XOR=XOR^arr[i];
    }
    return XOR;
}

int main(){
    vector<int>arr={1,1,2,3,3,4,4};
    cout<<appear_one(arr)<<" "<<endl;
    return 0;
}