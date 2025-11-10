#include<iostream>
using namespace std;

void  reverse(int arr[],int n){
   int start=0;
   int end=n-1;
   while(start<=end){
    int temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    start++;
    end--;
   }
}

void  alternatereverse(int arr[],int n){
    for(int i=0;i<n;i+=2){
        if(i+1<n){
            swap(arr[i],arr[i+1]);
        }
    }
}



int main(){
    int arr[6]={4,8,6,2,9,2};
    int n=sizeof(arr)/arr[0];
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
   // reverse(arr,n);
    alternatereverse(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}