#include <bits/stdc++.h>
using namespace std;

vector<int> sort_array(vector<int>&arr){
    int count = 0 , count1 = 1 , count2 = 2;
    for (int i=0;i<(int)arr.size();i++){
        if(arr[i]==0) count++;
        else if (arr[i]==1) count1++;
        else count2++;
    }
    for (int i =0;i<count;i++){
        arr[i]=0;
    }
    for (int i =count;i<count+count1;i++){
        arr[i]=1;
    }
    for (int i =count+count1;i<(int)arr.size();i++){
        arr[i]=2;
    }
    return arr;
}

int main(){
    vector<int>arr={0,1,2,0,0,2,1,2,0};
    vector<int> ans=sort_array(arr);
    for (int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
