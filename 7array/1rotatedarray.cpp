#include<iostream>
#include<vector>
using namespace std;

// Input: nums = [1,2,3,4,5,6,7], k = 3
// Output: [5,6,7,1,2,3,4]
// Explanation:
// rotate 1 steps to the right: [7,1,2,3,4,5,6]
// rotate 2 steps to the right: [6,7,1,2,3,4,5]
// rotate 3 steps to the right: [5,6,7,1,2,3,4]

vector<int> rotatearray(vector<int> arr1,int k){
  int n=arr1.size();
    vector<int>result(n);
    
    for(int i=0;i<n;i++){
        result[(i+k)%n]=arr1[i];
    }
    arr1=result;
    return arr1;
}

int main(){
    vector<int>arr1={1,2,3,4,5,6,7,8,9};
    vector<int>ans=rotatearray(arr1,3);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }

  
}