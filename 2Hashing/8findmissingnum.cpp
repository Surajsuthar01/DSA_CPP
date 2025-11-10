#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>
using namespace std;

//Find Missing Number in Range 1…n
//Input: [1, 2, 4, 5, 6], n=6 → Output: 3
int findmissingnum(vector<int>arr,int n){
  //  int n=*max_element(arr.begin(),arr.end());
    int avg=n*(n+1)/2;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return avg-sum;

}

int main(){
    vector<int> arr={1,2,3,4,5,6,7,9};
    int n=9;
    cout<<"the missing element is "<<findmissingnum(arr,n)<<endl;
}