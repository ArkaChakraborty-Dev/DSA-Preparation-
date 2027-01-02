// better option uses STL library next_permutation 

#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
int main(){
    vector<int>arr={1,2,3};
    
    next_permutation(arr.begin(),arr.end());
    for(int x:arr){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}