#include <bits/stdc++.h>
using namespace std;

int majority (vector<int>&arr){
    int el=0,count=0;
    for ( int i=0;i<(int)arr.size();i++){
        if(count==0){
            count=1;
            el=arr[i];
        }else if (arr[i]==el) count++;
        else count--;
    }
    int cnt=0;
    for(int i =0;i<(int)arr.size();i++){
        if(arr[i]==el) cnt++;
    }
    if(cnt>(int)arr.size()/2) return el;
    return -1;
}

int main (){
    vector<int>arr={1,2,3,3,3,3,4,5,5,6,2,2,2,1,2,2,2,2,2,2,2};
    cout<<majority(arr)<<" "<<endl;
    return 0;
}
