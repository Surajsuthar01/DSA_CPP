#include<iostream>
#include<vector>
using namespace std;

bool ispossible(vector<int>arr,int student,int mid){
    int studentcount=1;
    int pagesum=0;
    for(int i=0;i<arr.size();i++){
        if(pagesum+arr[i]<=mid){
            pagesum+=arr[i];
        }
        else{
            studentcount++;
            if(studentcount>student||arr[i]>mid){
                return false;
            }
            pagesum=arr[i];
        }
    }
    return true;
}

int BookAllocation(vector<int> arr,int student){
    int start=0;
    int sum=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
    }
    int end=sum;
    int ans=-1;
    int mid=start+(end-start)/2;
    while(start<=end){
        if(ispossible(arr,student,mid)){
            ans=mid;
            end=mid-1;
        }else{
            start=mid+1;
        }
     mid=start+(end-start)/2;    
    } 
    return ans;
}

int main(){
    vector<int>arr={12,34,67,90};
    int ans=BookAllocation(arr,2);
    cout<<"The Ans is "<<ans;
    return 0;
}