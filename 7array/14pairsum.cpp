#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
void findpairs(vector<int>arr,int k){
unordered_set<int>seen;
for(int i=0;i<arr.size();i++){
    int complement =k-arr[i];
    if(seen.find(complement)!=seen.end()){
        cout<<"("<<arr[i]<<", "<<complement<<")"<<endl;
    }
    seen.insert(arr[i]);
}

}

int main(){
    vector<int>arr{1,2,3,4,5,6,7,8};
    findpairs(arr,5);
    return 0;

}