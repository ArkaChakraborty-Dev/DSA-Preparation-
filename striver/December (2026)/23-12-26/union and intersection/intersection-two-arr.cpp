#include <bits/stdc++.h>
using namespace std;

// --------------- brute force -------------------
vector<int> intersection_arr(vector<int>& a, vector<int>& b) {

    vector<int> ans;
    int n1 = a.size();
    int n2 = b.size();

    vector<int> visited(n2, 0);

    for (int i = 0; i < n1; i++) {

        for (int j = 0; j < n2; j++) {

            if (a[i] == b[j] && visited[j] == 0) {

                ans.push_back(a[i]);
                visited[j] = 1;
                break;
            }
        }
    }

    return ans;
}

// ------------------- optimal --------------------
vector<int>optimal_intersection_arr(vector<int>&c,vector<int>&d){
    int n = c.size();
    int m = d.size();
    int i = 0;
    int j = 0;
    vector<int>ans;
    while ( i<n && j<m){
        if (c[i]<d[j]){
            i++;
        }else if(d[j]<c[i]){
            j++;
        }else{
            ans.push_back(c[i]);
            i++;
            j++;
        }
    }
    return ans;
}
int main() {

    vector<int> a = {1, 2, 2, 3, 3, 5};
    vector<int> b = {2, 2, 3, 5};
    vector<int> c = {1, 2, 2, 3, 3, 5};
    vector<int> d = {2, 2, 3, 5};
    vector<int> ans = intersection_arr(a, b);
    vector<int> ans1 = optimal_intersection_arr(c, d);
    for (int x : ans) {
        cout << x << " ";
    }
    cout <<endl;
    for (int j : ans1) {
        cout << j << " ";
    }
    return 0;
}