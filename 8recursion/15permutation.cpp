#include<iostream>
#include<vector>
using namespace std;
//permutation's of the strings
void permutation2(vector<int>&arr,vector<vector<int>>&ans,int index){
    if(index>=arr.size()){
        ans.push_back(arr);
        return;
    }
    for(int i=index;i<arr.size();i++){
        swap(arr[index],arr[i]);
        permutation2(arr,ans,index+1);
        swap(arr[index],arr[i]);
    }
}

vector<vector<int>>permutation(vector<int>&arr){
    vector<vector<int>>ans;
    int index=0;
    permutation2(arr,ans,index);
    return ans;
}

int main(){
    vector<int>arr={1,2,3};
    vector<vector<int>>result= permutation(arr);
    for(auto i:result){
        cout<<" [ ";
        for(int per:i){
            cout<<per<<" ";
        }
        cout<<"]"<<endl;
    }
    return 0;
    
}