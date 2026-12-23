#include <bits/stdc++.h>
using namespace std;

//------------ brute force -------------
void lr_d (vector <int>& arr , int d){
    vector <int> temp;
    int n = (int) arr.size();
    d = d % (int) arr.size();
    for ( int i =  0; i < d ; i++){
        temp.push_back (arr[i]);
    }
    for ( int i = d; i < n; i++){
        arr [ i - d ] = arr [i];
    }
    for (int i = n - d; i < n; i++){
        arr [i] = temp [ i - ( n - d)];
    }
}

// time complexity = O(n+d)
// space complexity = O(d)

//----------------- optimal ---------------------- 
void reverse1 ( vector <int> & arr1 , int start , int end){
    while (start <= end){
        int temp = arr1 [start];
        arr1 [start] = arr1 [end];
        arr1 [end] = temp;
        start ++;
        end --;
    }
}

void lr_d_optimal (vector <int> & arr1 , int d){
    int n1 = arr1.size();
    d = d % n1;
    reverse1 (arr1 , 0 , d - 1);
    reverse1 (arr1 , d , n1 - 1); 
    reverse1 (arr1 , 0 , n1 - 1); 
    
    // using stl library 
    // reverse(arr1.begin(), arr1.begin() + d);
    // reverse(arr1.begin() + d, arr1.end());
    // reverse(arr1.begin(), arr1.end());
}

// time complexity = O(d)+O(n-d)+O(n) = O(2n)
// space complexity = O(1)
//--------------------------------------------


int main () {
    vector <int> arr = { 1 , 2 , 3 , 4 , 5 , 6 , 7};
    vector <int> arr1 = { 7 , 6 , 5 , 4 , 3 , 2 , 1 };
    int d = 3;
    lr_d (arr , d);
    for ( int x : arr){
        cout << x <<" ";
    }
    cout<<endl;

    lr_d_optimal (arr1,d);
    for ( int x : arr1){
        cout << x <<" ";
    }
    return 0;
}