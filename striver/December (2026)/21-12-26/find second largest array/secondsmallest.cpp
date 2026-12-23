#include <bits/stdc++.h>
using namespace std;

int second_smallest (vector<int>&arr){
    int small=arr[0];
    int secondsmall=INT_MAX;
    for (int i=0;i<(int)arr.size();i++){
        if (arr[i]<small){
            secondsmall=small;
            small=arr[i];
        }else if (arr[i]>small && arr[i]<secondsmall){
            secondsmall=arr[i];
        }
    }
    return secondsmall;
}

int main (){
    vector<int>arr={1,5,2,2,7,7};
    cout<<second_smallest(arr)<<endl;
    return 0;


}