#include<iostream>
#include<vector>
using namespace std;

int peakelement(vector<int>arr){
    int start=0;
    int end=arr.size()-1;
    while(start<end){
        int mid=start+(end-start)/2;
        if(arr[mid]<arr[mid+1]){
            start=mid+1;
        }else{
            end=mid;
        }
    }
    return start;
}

int main(){
    vector<int>arr={3,4,5,1};
    cout<<"Peak Element is "<<peakelement(arr)<<endl;
    return 0;
}