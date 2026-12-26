#include <bits/stdc++.h>
using namespace std;

string two_sum (vector<int>&arr,int target){
    int n  = arr.size();
    sort(arr.begin(),arr.end());
    int left=0,right=n-1;

    while(left<right){
        int sum =arr[left]+arr[right];
        if(sum==target){
            return "yes";
        }
        else if(sum<target) left++;
        else right--;
    }
    return "No";
}

int main() {
    vector<int> arr = {1, 2, 6, 8, 11, 2, 5};
    int target = 21;
    cout<<two_sum(arr,target)<<" "<<endl;
    return 0;
}