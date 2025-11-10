#include<iostream>
#include<unordered_map>
#include<unordered_set>
#include<vector>
using namespace std;
// 4. Check if Array Contains Duplicate
// Input: [1, 2, 3, 4, 1] → Output: Yes

// bool checkduplicatelement(vector<int>arr){
//     unordered_map<int,int>freq;
//     for(auto c:arr){
//         freq[c]++;
//     }
//     for(auto c:freq){
//         if(c.second>1){
//             return true;
//         }
//     }

//    return false;

// }
// int main(){
//     vector<int> arr={1,2,3,7,4,8,9};
//     cout<<"check dupliate element is "<<checkduplicatelement(arr)<<endl;
// }

bool containduplicate(vector<int> arr){
    unordered_set<int>seen;
    for(auto c: arr){
        if(seen.find(c)!=seen.end()){
         return true;
        }
        seen.insert(c);

    }
    return false;
}
int main(){
    vector<int> arr={1,2,3,4,5,5};
    cout<<"contain duplicate "<<containduplicate(arr)<<endl;
}