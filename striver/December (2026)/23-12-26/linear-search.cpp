#include <bits/stdc++.h>
using namespace std;

void linear_search (vector <int> & arr , int search){
    for ( int i=0;i<(int)arr.size();i++){
        if (arr[i]==search){
            cout<<"elememt found at"<<" "<<i<<endl;
        }
    }
}

int main(){
    vector <int>arr = {1,2,5,7,8,9,1,2,0};
    int search = 9;
    linear_search(arr,search);
    return 0;
}