#include <bits/stdc++.h>
using namespace std;

long long maxi_sum(vector<int>& arr) {
    long long sum =0, maxi=LLONG_MIN;
    int n = arr.size();

    for (int i=0;i<n;i++) {
        sum+=arr[i];
        if (sum>maxi) {
            maxi= sum;
        }
        if (sum<0) {
            sum=0;
        }
    }
    return maxi;
}
int main(){
    vector<int>arr={-2,-3,4,-1,-2,1,5,-3};
    cout<<maxi_sum(arr)<<" "<<endl;
    return 0;
}