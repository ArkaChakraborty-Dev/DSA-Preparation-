#include <bits/stdc++.h>
using namespace std;

int palindrome_num(int n){
    int original=n;
    bool ispalindrome;
    int rev=0;
    if (n<0)return true;
    while(n>0){
        int ld=n%10;
        rev=(rev*10)+ld;
        n=n/10;
    }
    if (original==rev){
        return ispalindrome=true;
    }
    else{
        return  ispalindrome=false;
    }

} 
int main(){
    int n=121;
   
    cout << palindrome_num(n);
    return 0;
}



// time complexity = O(log10 n)
// space complexity = O(1)