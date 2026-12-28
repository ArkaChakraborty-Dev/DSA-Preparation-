#include <bits/stdc++.h>
using namespace std;

void merge (vector <int>&arr , int left , int mid , int right) {
    vector <int> temp;
    int i = left;
    int j = mid+1;

    while (i<=mid && j<=right ){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i<=mid){
        temp.push_back(arr[i]);
        i++;
    }

    while (j<=right){
        temp.push_back(arr[j]);
        j++;
    }

    for ( int k =0 ; k<(int)temp.size();k++){
        arr[left+k]=temp[k];

    }

}

vector<int> mergesort (vector <int>&arr, int left , int right){
    if (left >= right){
        return arr;
    
    }
    int  mid = left + (right-left)/2;
    mergesort (arr,left,mid);
    mergesort (arr,mid+1,right);
    merge (arr , left , mid , right);
    return arr;

}

int main(){
    vector<int>arr={0,1,2,0,0,2,1,2,0};
    int left=0,right=arr.size()-1;
    vector<int> ans=mergesort(arr,left,right);
    for (int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
