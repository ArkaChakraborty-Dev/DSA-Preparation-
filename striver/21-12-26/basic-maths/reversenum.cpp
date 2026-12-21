#include <bits/stdc++.h>
using namespace std;
int reverse_num(int n){
    int rev=0;
    
    if (n==0) return 0;

    while (n>0){
        int digit = n % 10;
        rev=(rev*10)+digit;
        n=n/10;
    }
    return rev;
}
int main(){
    int n=9000;
    
    cout << reverse_num(n);
    return 0;
}

// time complexity = O(log10 n)
// space complexity = O(1)