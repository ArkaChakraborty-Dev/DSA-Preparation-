#include <bits/stdc++.h>
using namespace std;

int long_sub_arr(vector<int>& arr, int k) {
    map<long long, int> preSumMap;

    long long sum = 0;
    int maxLen = 0;

    preSumMap[0] = -1;

    for (int i = 0; i < (int)arr.size(); i++) {
        sum += arr[i];

        long long rem = sum - k;

        if (preSumMap.find(rem) != preSumMap.end()) {
            int len = i - preSumMap[rem];
            maxLen = max(maxLen, len);
        }

        if (preSumMap.find(sum) == preSumMap.end()) {
            preSumMap[sum] = i;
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