#include<iostream>
#include<vector>
using namespace std;

//subset's of the array
void subset2(vector<int>&arr,vector<vector<int>>&ans,vector<int>output ,int index){
    if(index>=arr.size()){
        ans.push_back(output);
        return;
    }
    //excluding 
    subset2(arr,ans,output,index+1);
    //including
    int element =arr[index];
    output.push_back(element);
    subset2(arr,ans,output,index+1);
}

vector<vector<int>>subset(vector<int>&arr){
    vector<vector<int>>ans;
    vector<int>output;
    int index=0;
    subset2(arr,ans,output,index);
    return ans;

}

int main(){
    vector<int>arr={1,2,3};
   vector<vector<int>>result= subset(arr);
   for(auto i: result){
      cout<<" [ ";
      for(auto num : i){
        cout<<num<<" ";
      }
      cout<<"]"<<endl;
   }
   return 0;

    
}