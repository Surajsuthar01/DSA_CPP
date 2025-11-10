#include<iostream>
#include<vector>
using namespace std;

void binarysearch(vector<int>&arr,int target ){
    int start=0;
    int end=arr.size()-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]==target){
            cout<<"Element is present"<<endl;
            return;
        }
        if(arr[mid]<target){
            start=mid+1;
        }else{
            end=mid-1;
        }
        mid=start+(end-start)/2;

    }
    cout<<"Element is not present in array"<<endl;
}

int main(){
    vector<int>arr{1,3,13,23,25,28,90,233};
    binarysearch(arr,29);
}
