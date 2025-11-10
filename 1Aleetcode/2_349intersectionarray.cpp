#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

// leetcode solution 349 
// this solution intersection of the unique element 
 vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>set1(nums1.begin(),nums1.end());
        unordered_set<int>resultset;
        for(auto c: nums2){
            if(set1.count(c)){
                resultset.insert(c);
            }
        }
        return vector<int>(resultset.begin(),resultset.end());
    }
    int main(){
    vector<int>arr1 ={1,2,2,1,4,5,3};
    vector<int>arr2={2,2,4};
    vector<int>ans=intersection(arr1,arr2);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
    
}
