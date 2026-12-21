#include <bits/stdc++.h>
using namespace std;

bool is_sorted(vector<int>&arr){
    for (int i=1;i<(int)arr.size();i++){
        if(arr[i]>arr[i-1]){

        }else {
            return false;
        }
    }
    return true ;
}

int main (){
    vector<int>arr={1,5,2,2,7,7};
    cout<<is_sorted (arr)<<endl;
    return 0;
}


