#include <bits/stdc++.h>
using namespace std;

int second_largest (vector<int>&arr){
    int largest = arr[0];
    int secondl = INT_MIN;
    for (int i=0;i<(int)arr.size();i++){
        if (arr[i]>largest){
            secondl = largest;
            largest = arr[i];
        }
        else if (arr[i]<largest && arr[i]>secondl){
            secondl = arr[i];
        }
    }
    return secondl;
}

int main (){
    vector<int>arr={1,5,2,2,7,7};
    cout<<second_largest(arr)<<endl;
    return 0;


}