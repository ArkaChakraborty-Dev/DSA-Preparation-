#include <bits/stdc++.h>
using namespace std;

vector<int> two_sum (vector<int>&arr,int target){
    int n = arr.size();
    for( int i=0;i<n;i++){
        for ( int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                return {i,j};
            }
        }
    }
    return {};
}

int main() {
    vector<int> arr = {1, 2, 6, 8, 11, 2, 5};
    int target = 9;

    vector<int> ans = two_sum(arr, target);

    if (!ans.empty()) {
        cout << ans[0] << " " << ans[1] << endl;
    } else {
        cout << "No pair found" << endl;
    }
}