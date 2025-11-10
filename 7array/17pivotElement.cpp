#include<iostream>
#include<vector>
using namespace std;

int pivotelement(vector<int>arr){
    int start=0;
    int end=arr.size()-1;
    while(start<end){
        int mid=start+(end-start)/2;
        if(arr[mid]>=arr[0]){
            start=mid+1;
        }else{
            end=mid;
        }
    }

    return start;
}

int main(){
    vector<int>arr={3,8,10,17,1};
    cout<<"Pivot element is "<<pivotelement(arr)<<endl;
    return 0;

}