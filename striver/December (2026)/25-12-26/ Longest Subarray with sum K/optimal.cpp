#include <bits/stdc++.h>
using namespace std;

int long_sub_arr(vector<int>& arr, int k) {
    int left = 0;
    long long sum = 0;
    int maxLen = 0;
    int n = arr.size();

    for (int right = 0; right < n; right++) {
        sum += arr[right];

        while (sum > k && left <= right) {
            sum -= arr[left];
            left++;
        }

        if (sum == k) {
            maxLen = max(maxLen, right - left + 1);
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