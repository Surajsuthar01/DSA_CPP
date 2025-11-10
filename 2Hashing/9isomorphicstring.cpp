#include<iostream>
#include<string>
#include<unordered_map>
#include<unordered_set>
using namespace std;
//7. Check if Two Strings are Isomorphic (Mapping with Hashing)
//Input: "egg", "add" → Output: Yes
bool checkisomorphicstring(string name1,string name2){
 unordered_map<char,char>map1;
 unordered_map<char,char>map2;
 for(int i=0;i<name1.size();i++){
   char ch1=name1[i];
   char ch2=name2[i];
   if(map1.find(ch1) !=map1.end()&& map1[ch1] !=ch2){
    return false;
   }
   if(map2.find(ch2)!=map2.end()&& map2[ch2] !=ch1){
    return false;
   }
   map1[ch1]=ch2;
   map2[ch2]=ch1;

 }
 return true;
   
}

int main(){
    string name1;
    cout<<"Enter first string "<<endl;
    cin>>name1;
    string name2;
    cout<<"Enter second string "<<endl;
    cin>>name2;
    cout<<"The isomorphics strings "<<checkisomorphicstring(name1,name2)<<endl;
    
}
