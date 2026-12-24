#include <bits/stdc++.h>
using namespace std;

int appear_one(vector<int>& arr) {

    map<long long, int> freq;

    int n = arr.size();

    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    for (auto it : freq) {
        if (it.second == 1) {
            return it.first;
        }
    }

    return -1;
}

int main(){
    vector<int>arr={1,1,2,3,3,4,4};
    cout<<appear_one(arr)<<" "<<endl;
    return 0;
}