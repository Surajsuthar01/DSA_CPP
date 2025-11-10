#include<iostream>
#include<vector>
using namespace std;

// merge sort

void merge(vector<int>&arr,int start,int mid,int end){
     if(start>=end){
        return;
    }
    int len1=mid-start+1;
    int len2=end-mid;
    int *first=new int[len1];
    int *second=new int[len2];
    int k=start;
    for(int i=0;i<len1;i++){
        first[i]=arr[k++];
    }
    k=mid+1;
    for(int i=0;i<len2;i++){
      second[i]=arr[k++];
    }
    int index1=0;
    int index2=0;
    k=start;
    while(index1<len1 && index2 <len2){
        if(first[index1]<second[index2]){
            arr[k++]=first[index1++];
        }else{
            arr[k++]=second[index2++];
        }
    }
    while(index1<len1){
        arr[k++]=first[index1++];
    }
    while(index2<len2){
        arr[k++]=second[index2++];
    }
}
void mergesort2(vector<int>&arr,int start,int end){
    if(start>=end){
        return;
    }
    int mid=start+(end-start)/2;
    mergesort2(arr,start,mid);
    mergesort2(arr,mid+1,end);
    merge(arr,start,mid,end);


}
void mergesort(vector<int>&arr){
    int start=0;
    int end=arr.size()-1;
    if(start>=end){
        return;
    }
    mergesort2(arr,start,end);
}

int main(){
    vector<int>arr{9,8,7,6,5,4,3,2,1,0};
    mergesort(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}