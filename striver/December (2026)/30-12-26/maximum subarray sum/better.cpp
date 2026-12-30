#include <bits/stdc++.h>
using namespace std;

int maxi_sum(vector<int>& arr) {
    int maximum = INT_MIN;
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            maximum=max(sum,maximum);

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