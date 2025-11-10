#include<iostream>
using namespace std;

int unique(int arr[],int n){
    int ans=0;
    for(int i=0;i<n;i++){
        ans=ans^arr[i];
    }
    return ans;
}

int findduplicate(int arr[],int n){
    int expectedsum =(n-1)*n/2;
    int actualsum =0;
    for(int i=0;i<n;i++){
        actualsum+=arr[i];
    }
    return actualsum-expectedsum;
}

int duplicate(int arr[],int n){
    int ans=0;
    for(int i=0;i<n;i++){
        ans=ans^arr[i];
    }
    for(int i=0;i<n;i++){
        ans=ans^i;
    }
    return ans;
}

int main(){
    // int arr[]={3,1,1,3,9,9,2};
    int arr[]={1,2,3,4,5,6,7,3};
    int n=sizeof(arr)/sizeof(arr[0]);

    // cout<<"unique element is present "<<unique(arr,n);
    cout<<"duplicate element is "<<findduplicate(arr,n)<<endl;
    cout<<"duplicate element is "<<duplicate(arr,n);
    return 0;
}