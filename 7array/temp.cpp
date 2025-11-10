#include<iostream>
#include<vector>
using namespace std;

void insertionsort(vector<int>&arr){
    for(int i=1;i<arr.size();i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

int main(){
    vector<int>arr={10,2,7,4,1,8};
    insertionsort(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    return 0;
}