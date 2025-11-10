#include<iostream>
#include<string>
using namespace std;
bool checkplaindrome(string name){
    int start=0;
    int end=name.size()-1;
    while(start<end){
    if(name[start]==' '){
        start++;
        continue;
    }
    if(name[end]==' '){
        end--;
        continue;
    }
    char left=tolower(name[start]);
    char right=tolower(name[end]);
    if(left !=right){
        return false;
    }
    start++;
    end--;
  }
  return true;
}
int main(){
    string name;
    cout<<"Enter the sentence "<<endl;
    getline(cin,name);
    if(checkplaindrome(name)){

        cout<<"The sentence is a palindrome"<<endl;
    }else{
        cout<<"the sentnece is not palindrome"<<endl;
    }
 return 0;
}