#include<iostream>
#include<vector>
using namespace std;

//find the element in the array using the binary search and recursion implemented


bool Search(vector<int>&arr,int start,int end,int element){
    if(start>end){
        return false;
    }
    int mid=start+(end-start)/2;
    if(arr[mid]==element){
        return true;
    }else{
        if(arr[mid]<element){
            
            return Search(arr,mid+1,end,element);
            
        }else{
            return Search(arr,start,mid-1,element);
        }
    }


}
bool BinarysearchRecursion(vector<int>&arr,int element){
    
    int start =0;
    int end=arr.size()-1;
    return Search(arr,start,end,element);

}
int main(){
    vector<int>arr={1,2,3,4,5,6,7,8,9};
    cout<<"The is present in arr "<<(BinarysearchRecursion(arr,9)? "Yes ":"No ")<<endl;
    return 0;
    


}