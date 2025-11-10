#include<iostream>
#include<vector>
using namespace std;
void selectionsort(vector<int>&arr){
    for(int i=0;i<arr.size();i++){
        int minimum=i;
        for(int j=i+1;j<arr.size();j++){
            if(arr[j]<arr[minimum]){
                minimum=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[minimum];
        arr[minimum]=temp;
    }
}
int main(){
    vector<int>arr={30,70,50,40,10,90,20};
    selectionsort(arr);
    for(int i=0;i<arr.size();i++){
       cout<<arr[i]<<" ";
    }cout<<endl;
    return 0;
}
