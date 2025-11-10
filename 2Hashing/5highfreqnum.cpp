#include<iostream>
#include<unordered_map>
#include<utility>
#include<vector>

using namespace std;
//	1. Find Element with Highest Frequency
//Input: [1, 2, 2, 3, 1, 2] → Output: 2

pair<int,int> highfreqnum(vector<int>arr){
    unordered_map<int,int> freq;
    for(auto k:arr){
        freq[k]++;
    }
    int maximum=0;
    int element=-1;
    for(auto k:freq){
        if(k.second>maximum){
            maximum=k.second;
            element=k.first;
        }

    }
    return make_pair(element,maximum);
}

int main(){
    vector<int> arr={1,2,2,3,1,2};
    pair<int,int> ans=highfreqnum(arr);
    cout<<"The hightest frequency num "<<ans.first<<" and it's frequncey is "<<ans.second<<endl;
}



////////////////////////////////////////////////////////////////////////////
//simple version

// int findhighfreq(vector<int> arr){
//     unordered_map<int,int>freq;
//     for(auto f: arr){
//         freq[f]++;
//     }
//     int maximum =1;
//     int element =-1;

//     for(auto f: freq){
//         if(f.second>maximum){
//             maximum=f.second;
//             element=f.first;
//         }
//     }
//      return element;
// }

// int main(){
//     vector<int> arr={2,5,2,5,5,3};
//     cout<<"high freqency is "<<findhighfreq(arr)<<endl;
// }