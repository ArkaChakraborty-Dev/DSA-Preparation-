#include <bits/stdc++.h>
using namespace std;

//bruteforce
int unique_bruteforce (vector<int>&arr){
    set<int>st;
    for(int i=0;i<(int)arr.size();i++){
        st.insert(arr[i]);
    }
    int idx=0;
    for(auto it:st){
        arr[idx]=it;
        idx++;
    }
    return idx;
}
//time complexity = O(nlogn + n)
//space complexity = O(n)
//------------------------------------------------

//optimal

int unique_optimal(vector<int>&arr2){
    if (arr2.empty()) return 0;
    int i=0;
    for (int j=1;j<(int)arr2.size();j++){
        if (arr2[i] != arr2[j]){
            arr2[i+1]=arr2[j];
            i++;
        }
    }
    return (i+1);
}

//time complexity = O(n)
//space complexity = O(1)
//------------------------------------------------

int main (){
    vector<int> arr={1,5,2,2,2,2};
    vector<int> arr2 = {1,5,2,2,2,2};
    cout<<unique_bruteforce(arr)<<endl;
    cout<<unique_optimal(arr2)<<endl;
    return 0;
}