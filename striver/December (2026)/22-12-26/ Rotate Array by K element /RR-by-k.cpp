#include<bits/stdc++.h>
using namespace std;
void rr_k_optimal (vector <int> & nums , int k){
    int n1 = nums.size();
    k = k % n1;
    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
}

int main (){
    vector <int> nums = { 1 , 2 , 3 , 4 , 5,6,7};
    int k=3;
    rr_k_optimal(nums,k);
    for (int x : nums) {
        cout << x << " ";
    }
    return 0;
}
