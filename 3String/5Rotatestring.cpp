#include<iostream>
#include<string>
#include <algorithm>
using namespace std;

bool RotateString(string s,string k){
    int a=s.length();
    int b=k.length();
    if(a !=b){
        return false;
    }
    for(int i=1;i<=b;i++){
         rotate(s.begin(),s.begin()+1,s.end());
         if(s==k){
            return true;
         }
    }
    return false;
}

bool RotateString2(string s,string k){
    if(s.length() != k.length()){
        return false;
    }
    return (s+s).find(k) !=string ::npos;
}


int main(){
    string s="suraj";
    string k="rajsu";
    if(RotateString2(s,k)){
        cout<<"Rotate String is true"<<endl;
    }else{
        cout<<"Rotate String is not true"<<endl;
    }
    return 0;
}