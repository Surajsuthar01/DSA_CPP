#include<iostream>
#include<vector>
using namespace std;
//subset's of the string

void subsets2(vector<int>&arr,vector<vector<int>>&ans,vector<int>output,int index){
    if(index>=arr.size()){
        ans.push_back(output);
        return;
    }
    //exculding
    subsets2(arr,ans,output,index+1);
    //including 
    int element =arr[index];
    output.push_back(element);
    subsets2(arr,ans,output,index+1);

}

vector<vector<int>>subsets(vector<int>&arr){
    vector<vector<int>>ans;
    vector<int>output;
    int index=0;
    subsets2(arr,ans,output,index);
    return ans;
}

int main(){
    vector<int>arr={1,2,3};
    vector<vector<int>>result=subsets(arr);

    for(auto i:result){
        cout<<" [ ";
        for(auto subset : i){
            cout<<subset<<" ";
        }
        cout<<"]\n";
    }

    return 0;

    
}