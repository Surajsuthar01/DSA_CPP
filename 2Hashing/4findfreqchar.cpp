#include<iostream>
#include<unordered_map>
using namespace std;

// find the frequency of the each character
void findfreq(string name){
    unordered_map<char,int>freq;
    for(auto c: name){
        freq[c]++;
    }
    for(auto c: freq){
        cout<<"The char -> "<<c.first<<" Count is "<<c.second<<endl;
    }

}

int main(){
    string name;
    cout<<"Enter the name "<<endl;
    cin>>name;
    findfreq(name);
    return 0;
    
}