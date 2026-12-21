#include <bits/stdc++.h>

using namespace std;
//log version
int log_count_num(int n){
    if (n == 0) return 1;
    int count = (int)log10 (n)+1;
    return count;
}

//normal
int count_num(int n){
    int count=0;
    while(n>0){
        if (n == 0) return 1;
        count=count+1;
        n=n/10;
    }
    return count;

}
    
int main(){
    int n=9000;
    cout << log_count_num(n)<<endl;
    cout << count_num(n);
    return 0;
}

// time complexity = O(log10 n)
// space complexity = O(1)