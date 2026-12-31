#include <bits/stdc++.h>
using namespace std;

vector<int> rearrange_arr(vector<int>&arr){
    int n = arr.size();
    vector<int>pos,neg;
    for(int i=0;i<n;i++){
        if(arr[i]>=0){
            pos.push_back(arr[i]);
        }else{
            neg.push_back(arr[i]);
        }
    }
    if((int)pos.size()>(int)neg.size()){
        for (int i=0;i<(int)neg.size();i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
    
        int index=(int)neg.size()*2;
        for(int i=(int)neg.size();i<(int)pos.size();i++){
            arr[index]=pos[i];
            index++;
        }
    }else{
        for (int i=0;i<(int)pos.size();i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
    
        int index=(int)pos.size()*2;
        for(int i=(int)pos.size();i<(int)neg.size();i++){
            arr[index]=neg[i];
            index++;
        }
    }
    return arr;
}

int main(){
    vector<int>arr={1,-2,4,-5,-9,0};
    vector<int>ans;
    ans=rearrange_arr(arr);
    for(int x:ans){
        cout<<x<<" ";
    }
    return 0;
}