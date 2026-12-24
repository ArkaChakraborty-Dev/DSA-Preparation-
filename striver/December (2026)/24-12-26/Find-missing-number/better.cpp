#include <bits/stdc++.h>
using namespace std;
int missing_num(vector<int>&arr,int n){
    vector<int>hash(n+1,0);
    for ( int i=0;i<(int)arr.size();i++){
        hash[arr[i]]=1;
    }
    for (int i=1;i<=n;i++){
        if(hash[i]==0){
            return i;
        }
    }
    return -1;
}


int main (){
    int n = 5;
    vector<int>arr={1,2,4,5};
    cout<<missing_num(arr,n)<<endl;
    return 0;
}