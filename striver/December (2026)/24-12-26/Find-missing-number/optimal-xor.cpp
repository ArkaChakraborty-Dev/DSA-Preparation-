#include <bits/stdc++.h>
using namespace std;
int missing_num(vector<int>&arr,int n){
    int XOR1=0;
    int XOR2=0;
    for ( int i=0;i<n-1;i++){
        XOR1=XOR1^(i+1);
        
        XOR2=XOR2^arr[i];
    }
    XOR1=XOR1^n;
    return (XOR1^XOR2);
}


int main (){
    int n = 5;
    vector<int>arr={1,2,4,5};
    cout<<missing_num(arr,n)<<endl;
    return 0;
}