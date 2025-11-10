#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
char  FirstUniqueChar(string name){
    unordered_map<char,int>freq;
    for(auto count:name){
        freq[count]++;
    }
    for(int i=0;i<name.length();i++){
        if(freq[name[i]]==1){
            return name[i];
        }
    }
    return 0;

}
int main(){
    string name="ssuurraj";
    cout<<"First Unique character at "<<FirstUniqueChar(name);
    return 0;
    


}