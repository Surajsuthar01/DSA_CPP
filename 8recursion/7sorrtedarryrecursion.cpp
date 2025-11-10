#include<iostream>
#include<vector>
using namespace std;

bool checksortedarr(vector<int>&arr,int n){
    if(n==0 || n==1){
        return true;
    }
    if(arr[n-1]<arr[n-2]){
        return false;
    }else{
        return checksortedarr(arr,n-1);
      
    }
    
    

}

int main(){
    vector<int>arr={1,2,8,9,90};
    int n=arr.size();
    cout<<"The Array is sorted "<<(checksortedarr(arr,n) ? "Yes ": "No")<<endl;
    return 0;

}
