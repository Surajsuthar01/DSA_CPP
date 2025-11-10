#include<iostream>
#include<unordered_map>
using namespace std;

bool checkanagram(string name1,string name2){
    if(name1.size()!=name2.size()){
        return false;
    }
    unordered_map<char,int>freq;
    for(auto c: name1){
        freq[c]++;
    }
    for(auto c:name2){
        freq[c]--;
    }

    for(auto p:freq){
        if(p.second !=0){
            return false;
        }
    }
    return true;
}

  bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        int count[26]={0};
        for(char c: s){
            count[c-'a']++;
        }
        for(char c: t){
            count[c-'a']--;
        }
        for(int i=0;i<26;i++){
            if(count[i] != 0){
                return false;
            }
        }
        return true;
    }


int main(){
    string name1;
    cout<<"Enter the name1 "<<endl;
    cin>>name1;
    string name2;
    cout<<"Enter the name2 "<<endl;
    cin>>name2;
//    int ans= checkanagram(name1,name2);
      int ans= isAnagram(name1,name2);
   cout<<"The anagram is "<<ans<<endl;
     

}