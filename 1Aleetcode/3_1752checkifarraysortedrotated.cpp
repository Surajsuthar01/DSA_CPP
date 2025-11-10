#include<iostream>
#include<vector>
using namespace std;
// 1752. Check if Array Is Sorted and Rotated

// Input: nums = [3,4,5,1,2]
// Output: true
// Explanation: [1,2,3,4,5] is the original sorted array.
// You can rotate the array by x = 2 positions
// to begin on the element of value 3: [3,4,5,1,2].

bool CheckArrayRotatedSorted(vector<int>&arr){
    int n=arr.size();
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]>arr[(i+1)%n]){
            count++;
        }
    }
    return count<=1;

}

int main(){
    vector<int>arr={3,4,5,1,2};
    cout<<"The Array is sorted and rotated "<<CheckArrayRotatedSorted(arr)<<endl;
    return 0;
}