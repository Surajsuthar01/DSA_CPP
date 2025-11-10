#include<iostream>
#include<vector>
using namespace std;

bool Search(vector<int>&arr,int n,int element ){

    if(n<0){
        return false;
    }
    if(arr[n]==element){
        return true;
    }
    return Search(arr,n-1,element);
    

}

bool SearchInArr(vector<int>& arr,int element ){
    return Search(arr,arr.size(),element);

}

int main(){
    vector<int>arr={1,2,3,4,8,5,9};
    cout<<"The  is Present in Arr "<<(SearchInArr(arr,8)? "Yes":"No");

}

























// bool CheckElement(vector<int>arr,int n,int element){
//     if(n<0){
//         return false;
//     }
//     if(arr[n]==element){
//         return true;
//     }else{
//         return CheckElement(arr,n-1,element);
//     }



// }
// int main(){
//     vector<int>arr={1,2,3,0,5,32,1};
//     int n=arr.size();
//     cout<<"The element is present "<<CheckElement(arr,n,4);
//     return 0;
// }