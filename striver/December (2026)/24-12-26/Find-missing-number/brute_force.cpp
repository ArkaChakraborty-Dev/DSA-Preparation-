#include <bits/stdc++.h>
using namespace std;
void missing_num(vector<int>&arr,int n){
    for ( int i=1;i<=n;i++){
        bool flag=false;
        for ( int j=0;j<(int)arr.size();j++){
            if (arr[j]==i){
                flag=true;
                break;
            }
        }
        if ( !flag ){
            cout<<i<<" "<<"missing"<<endl;
            return;
        }
    }    
}


int main (){
    int n = 5;
    vector<int>arr={1,2,4,5};
    missing_num(arr,n);
    return 0;
}