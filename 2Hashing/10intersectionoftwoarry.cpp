#include<iostream>
#include<unordered_map>
#include<unordered_set>
#include<vector>
using namespace std;

//6. Find Intersection of Two Arrays
//Input: [1,2,2,1], [2,2] → Output: [2,2]

// vector<int>findintersection(vector<int>arr1,vector<int>arr2){
//     unordered_map<int,int>map;
//     for(auto c: arr1){
//         map[c]++;
//     }
//     vector<int>result;
//     for(auto c: arr2){
//         if(map[c]>0){
//             result.push_back(c);
//         }
//         map[c]--;
//     }

//     return result;
// }

// another method for the understanding purpose

// vector<int> findintersection(vector<int>arr1,vector<int>arr2){
//     unordered_map<int,int>freq;
//     for(auto c: arr1){
//         freq[c]++;
//     }
//     vector<int>result;
//     for(int i=0;i<arr2.size();i++){
//        if(freq[arr2[i]]>0){
//         result.push_back(arr2[i]);
//        }
//        freq[arr2[i]]--;
//     }
//     return result;
// }

// int main(){
//     vector<int>arr1 ={1,2,2,1,4,5,3};
//     vector<int>arr2={2,2,4};
//     vector<int>ans=findintersection(arr1,arr2);
//     for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }    
// }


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


//normal soultion 

// void findintersection(vector<int>arr1 ,vector<int>arr2){
//     vector<int>arr3={};
//     for(int i=0;i<arr1.size();i++){
//         vector<bool> visited(arr2.size(),false);
//         for(int j=0;j<arr2.size();j++){
//             if(arr1[i]==arr2[j] && visited[j] !=true){
//                 arr3.push_back(arr1[i]);
//                 visited[j]=true;
//                 break;  
//             }
//         }
//     }
//     for(int i=0;i<arr3.size();i++){
//         cout<<arr3[i]<<" ";
//     }
    
// }

// int main(){
//     vector<int>arr1 ={1,2,2,1};
//     vector<int>arr2={2,2,3};
//     findintersection(arr1,arr2);
// }