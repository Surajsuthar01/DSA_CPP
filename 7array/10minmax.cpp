#include<iostream>
using namespace std;

int getmax(int arr[],int n){
    int max= INT8_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int getmin(int arr[],int n){
    int min=INT8_MAX;
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}

int main(){
    cout<<"Enter the size"<<endl;
    int size;
    cin>>size;
    int arr[80];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    cout<<"The max is "<<getmax(arr,size)<<endl;
    cout<<"The min is "<<getmin(arr,size)<<endl;
    return 0;


    
}

