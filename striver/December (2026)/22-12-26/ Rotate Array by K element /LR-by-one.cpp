#include <bits/stdc++.h>
using namespace std;

void LR1 (vector <int>&arr){
    int temp = arr[0];
    for ( int i = 1 ; i < (int) arr.size() ; i++ ){
        arr [i - 1] = arr [i]; 
    }
    arr [arr.size() - 1] = temp ;
    
}

int main (){
    vector <int> arr = { 1 , 2 , 3 , 4 , 5};
    LR1(arr) ;
    for (int x : arr) {
        cout << x << " ";
    }
    return 0;
}

// time complexity = O(n)
// space complexity = O(1)

