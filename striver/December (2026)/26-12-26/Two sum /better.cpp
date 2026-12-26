#include <bits/stdc++.h>
using namespace std;

vector <int>two_sum (vector<int>&arr,int target){
    map<int,int>mpp;
    for( int i=0;i<(int)arr.size();i++){
        int a = arr[i];
        int more = target - a;
        if(mpp.find(more)!=mpp.end()){
            return {mpp[more],i};
        }
        mpp[a]=i;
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