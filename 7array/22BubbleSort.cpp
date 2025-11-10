#include<iostream>
#include<vector>
using namespace std;

void bubblesort(vector<int>&arr){
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main(){
  vector<int>arr={30,70,50,40,10,90,20};
  bubblesort(arr);
  for(int i=0;i<arr.size();i++){
     cout<<arr[i]<<" ";
  }cout<<endl;
  return 0;
}