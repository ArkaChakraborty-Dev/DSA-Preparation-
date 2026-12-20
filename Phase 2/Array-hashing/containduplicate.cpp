#include <iotsream>
#include <vector>
#include <unordered_set>
using namespace std;

void duplicate (vector<int>&arr){
   unordered_set<int>seen;
   for (int x:arr){
    if (seen.find(x)!=seen.end()){
        cout<<"duplicate found";
        break;
    }
    seen.insert(x);
   }
}

int main(){
    vector <int>arr;
    cout <<
}
