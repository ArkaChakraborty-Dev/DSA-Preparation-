#include <bits/stdc++.h>
using namespace std;

int long_sub_arr(vector<int>& arr, int k) {
    int n = arr.size();
    int maxLen = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (sum == k) {
                maxLen = max(maxLen, j - i + 1);
            }
        }
    }

    return maxLen;
}

int main (){
    int k = 5;
    vector<int>arr={1,1,2,3,1,1,1,1,4};
    cout<<long_sub_arr(arr,k)<<endl;
    return 0;
}