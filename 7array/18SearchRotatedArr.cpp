#include<iostream>
#include<vector>
using namespace std;

int pivotelement(vector<int>arr){
    int start=0;
    int end=arr.size()-1;
    while(start<end){
        int mid=start+(end-start)/2;
        if(arr[mid]>=arr[0]){
            start=mid+1;
        }else{
            end=mid;
        }
        mid=start+(end-start)/2;
    }
    return start;
}
int binarysearch(vector<int>arr,int start,int end,int target){
    while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]==target){
            return mid;    
        }
        if(arr[mid]<target){
            start=mid+1;
        }else{
            end=mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int>arr{7,9,1,2,3};
    int target =9;
    int ans;
    int pivot=pivotelement(arr);
    if(target>=arr[pivot]&& target<=arr[arr.size()-1]){
        ans =binarysearch(arr,pivot,arr.size()-1,target);
    }else{
        ans= binarysearch(arr,0,pivot-1,target);
    }
    cout<<"Element is found at index "<<ans<<endl;
    return 0;



}