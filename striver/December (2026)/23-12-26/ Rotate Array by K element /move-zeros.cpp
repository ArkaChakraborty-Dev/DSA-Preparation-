#include <bits/stdc++.h>
using namespace std;

//---------- brute force -------------
void move_zero (vector<int>&arr){
    vector <int> temp;
    int n=(int)arr.size();
    for (int i=0;i<n;i++){ // TC = O(n)
        if (arr[i] != 0){
            temp.push_back(arr[i]);
        }
    }
    for (int i=0;i<(int)temp.size();i++){ // TC = O(x) -> x = number of non zero element
        arr[i]=temp[i];
    }
    int nz=(int)temp.size();
    for(int i=nz;i<n;i++){ // TC = O(n- x)
        arr[i]=0;
    }
}

// time complexity = O(n) + O(x) + O(n-x) = O(2n)
// space complexity = O(n) -> if the array contain all non zero elements

//----------------- optimal solution --------------------

void optimal_move_zero (vector <int>&arr1){
    int j = -1;
    int n = arr1.size();
    for (int i=0;i<n;i++){ // time complexity = O(x)
        if (arr1[i] == 0){
            j = i;
            break;
        }
    }
    for (int i=j+1;i<n;i++){ // time complexity = O(n-x)
        if(arr1[i] != 0){
            swap (arr1[i],arr1[j]);
            j++;
        }
    }
}

// time complexity = O(x) + O(n-x) = O(n)
// space complexity = O(1)

int main(){
    vector <int>arr={1,2,0,0,4,5,0};
    vector <int>arr1={1,2,0,0,4,5,0};
    move_zero(arr);
    for (int x:arr){
        cout<<x<<" ";
    }
    cout<<endl;
    optimal_move_zero(arr1);
    for ( int x:arr1){
        cout <<x<<" ";
    }
    return 0;
}