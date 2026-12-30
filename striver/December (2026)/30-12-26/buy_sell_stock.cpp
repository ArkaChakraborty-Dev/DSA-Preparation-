#include<bits/stdc++.h>
using namespace std;

int buy_sell(vector<int>&arr){
    int n =arr.size();
    int mini=arr[0],profit=0;
    for (int i=1;i<n;i++){
        int cost =arr[i]-mini;
        profit=max(profit,cost);
        mini= min(mini,arr[i]);
    }    
    return profit;
}

int main(){
    vector<int>arr={7,1,5,3,6,4};
    cout<<buy_sell(arr)<<" "<<endl;
    return 0;
}