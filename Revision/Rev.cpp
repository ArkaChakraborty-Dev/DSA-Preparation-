//selection sort
#include  <iostream>
#include <vector>
using namespace std;

void InserSort(vector<int>&arr){
    
    for (int i=0;i<(int)arr.size()-1;i++){
        int minidx = i;
        for (int j = i+1;j<(int)arr.size();j++){
            if (arr[j]<arr[minidx]){
                minidx = j;
            }       
        }
        swap(arr[i],arr[minidx]);
    }
}
void printArray(vector<int>&arr){
    for (int i=0;i<(int)arr.size();i++){
         cout<<arr[i]<<" ";
    }
    cout <<endl;
}

int main(){
    vector<int>arr={1,4,2,5,6,1};
    SelectionSort(arr);
    printArray(arr);
    return 0;
}