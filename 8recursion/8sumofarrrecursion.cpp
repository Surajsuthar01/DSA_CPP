#include<iostream>
#include<vector>
using namespace std;
int SumOfArrRecursion(vector<int>arr,int n){
 if(n==0){
    return 0;
 }
 
 return SumOfArrRecursion(arr,n-1)+arr[n-1];
}

int main(){
    vector<int>arr={1,2,3,4,5};
    int n=arr.size();
    cout<<"sum is "<<SumOfArrRecursion(arr,n);
    return 0;
}