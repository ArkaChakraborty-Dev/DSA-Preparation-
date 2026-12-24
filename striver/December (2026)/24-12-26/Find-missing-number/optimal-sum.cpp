#include <bits/stdc++.h>
using namespace std;
int missing_num(vector<int>&arr,int n){
    int sum = (n*(n+1))/2;
    int s2 = 0;
    for(int i=0;i<(int)arr.size();i++){
        s2+=arr[i];
    }  
    return (sum-s2);
}


int main (){
    int n = 5;
    vector<int>arr={1,2,4,5};
    cout<<missing_num(arr,n)<<endl;
    return 0;
}