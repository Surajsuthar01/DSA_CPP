#include<iostream>
using namespace std;

bool checknumber(int arr[][2],int target,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==target){
                return true;
               
            }
        }
    }
    return false;

}

int main(){
    int arr[2][2];
    cout<<"Enter the 2D array values "<<endl;
    for(int i=0;i<2;i++){
       for(int j=0;j<2;j++){
        cin>>arr[i][j];
       }
    }
     cout<<"Check number "<<checknumber(arr,4,2,2)<<endl;;
    

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }cout<<endl;
    }
    return 0;
}