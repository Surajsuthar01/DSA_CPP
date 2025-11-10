#include<iostream>
#include<unordered_map>
using namespace std;
void nonrepeatingchar(string name){
    unordered_map<char,int>freq;
    for(auto c:name){
        freq[c]++;
    }
    for(char c:name){
        if(freq[c]==1){
            cout<<"non repeating first char is "<<c<<endl;
            return;
        }else{
            cout<<"There are not present non repeating character "<<endl;
        }
    }

}

int main(){
    string name;
    cout<<"Enter the name : "<<endl;
    cin>>name;
    nonrepeatingchar(name);
    return 0;
}