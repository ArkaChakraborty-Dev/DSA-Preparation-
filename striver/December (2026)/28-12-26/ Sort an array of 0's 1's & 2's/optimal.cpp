#include <bits/stdc++.h>
using namespace std;

vector<int> sort_array(vector<int>&arr){
    int n = arr.size();
    int low = 0,mid=0,high=n-1;
    while (mid<=high){
        if (arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid]==1){
            mid++;
        }
        else {
            swap(arr[mid],arr[high]);
            high--;
        }
        
    }
    return arr;
}

int main(){
    vector<int>arr={0,1,2,0,0,2,1,2,0};
    vector<int> ans=sort_array(arr);
    for (int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
