#include <bits/stdc++.h>
using namespace std;
//---------------- brute force ------------------

vector<int> union_arr(vector<int>& a, vector<int>& b){
    int n1 = a.size();
    int n2 = b.size();
    set<int>st;
    for (int i=0;i<n1;i++){
        st.insert(a[i]);
    }
    for (int i=0;i<n2;i++){
        st.insert(b[i]);
    }
    vector<int>result;
    
    for (auto it:st){
        result.push_back(it);
    }
    return result;
}

// ----------------- Optimal -----------------------

vector<int> optimal_union_arr(vector<int>& c, vector<int>& d) {

    int i = 0, j = 0;
    int n3 = c.size();
    int n4 = d.size();

    vector<int> ans1;

    while (i < n3 && j < n4) {

        if (c[i] <= d[j]) {

            if (ans1.empty() || ans1.back() != c[i]) {
                ans1.push_back(c[i]);
            }

            i++;
        }
        else {

            if (ans1.empty() || ans1.back() != d[j]) {
                ans1.push_back(d[j]);
            }

            j++;
        }
    }

    // Process remaining elements of c
    while (i < n3) {

        if (ans1.empty() || ans1.back() != c[i]) {
            ans1.push_back(c[i]);
        }

        i++;
    }

    // Process remaining elements of d
    while (j < n4) {

        if (ans1.empty() || ans1.back() != d[j]) {
            ans1.push_back(d[j]);
        }

        j++;
    }

    return ans1;
}


int main (){
    vector <int>a={1,2,2,3,4,5,5};
    vector <int>b={1,2,2,3,4,5,5,6};
    vector <int>c={1,2,2,3,4,5,5};
    vector <int>d={1,2,2,3,4,5,5,6};
    vector<int> ans = union_arr(a, b);
    vector<int> ans2 = optimal_union_arr(c,d);
    for (int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
    for ( int x:ans2){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}