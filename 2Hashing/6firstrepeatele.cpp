#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

//2. Find First Repeating Element
//Input: [10, 5, 3, 4, 3, 5, 6] → Output: 5

int firstrepeateelement(vector<int> arr){
  unordered_map<int,int>freq;
  for(auto k :arr){
    freq[k]++;
  }
  for(auto k:freq){
    if(k.second>1){
        return k.first;
    }
  }
}

int main(){
   
   vector<int> arr ={10, 5, 3, 4, 3, 5, 6};
   cout<<"First Repeating Element "<<firstrepeateelement(arr)<<endl;

}
