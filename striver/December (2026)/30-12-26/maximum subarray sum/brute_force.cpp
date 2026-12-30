#include <bits/stdc++.h>
using namespace std;

int maxi_sum(vector<int>& arr) {
    int maximum = INT_MIN;
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            int sum = 0;

            for (int k = i; k <= j; k++) {
                sum += arr[k];
            }

            maximum = max(sum, maximum);
        }
    }

    return maximum;
}

int main(){
    vector<int>arr={-2,-3,4,-1,-2,1,5,-3};
    cout<<maxi_sum(arr)<<" "<<endl;
    return 0;
}