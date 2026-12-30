#include <bits/stdc++.h>
using namespace std;
int majority (vector<int>&arr){

    int n =arr.size();
    for ( int i=0;i<n;i++){
        int cnt=0;
        for (int j=0;j<n;j++){
            if(arr[i]==arr[j]) cnt++;
        }
        if (cnt>n/2) return arr[i];
    }
    return -1;
}

int main (){
    vector<int>arr={1,2,3,3,3,3,4,5,5,6,2,2,2,1,2,2,2,2,2,2,2};
    cout<<majority(arr)<<" "<<endl;
    return 0;
}