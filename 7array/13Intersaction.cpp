#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int>intersection(vector<int>arr1,vector<int>arr2){
    unordered_set<int>s;
    vector<int>result;
    for(auto num : arr1){
        s.insert(num);
    }
    for(auto num: arr2){
        if(s.find(num)!=s.end()){
            result.push_back(num);
            s.erase(num);
        }
    }
    return result;
}
//find the intersection of the arrays using the two pointer approach
// time complexity  o(n+m)
// space complexity o(1)

vector<int>Intersection(vector<int>arr1,vector<int>arr2){
    vector<int>result;
    int i=0,j=0;
    while(i<arr1.size() && i<arr2.size()){
        if(arr1[i]=arr2[j]){
            if(result.empty() || result.back()!=arr1[i]){
                result.push_back(arr1[i]);
                i++;
                j++;
            }
        }
    }
    if(arr1[i]<arr2[j]){
        i++;
    }else{
        j++;
    }
   
    return result;
}

int main(){
    vector<int>arr1={1,2,3,4,5};
    vector<int>arr2={3,4,5,6,7};
    vector<int> ans=Intersection(arr1,arr2);
    cout<<"The Intersection of elements"<<endl;
    for(int num:ans){
        cout<<num<<" ";
    }cout<<endl;
    return 0;
}