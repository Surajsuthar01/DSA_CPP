#include<iostream>
#include<vector>
using namespace std;
void moveszeros(vector<int>nums){
    int n=nums.size();
    int p=0;
    for(int i=0;i<n;i++){
        if(nums[i] !=0){
            nums[p]=nums[i];
           p++;
        }
    }
    while(p<n){
        nums[p]=0;
        p++;
    }
    cout<<"Array after moving zeros"<<endl;
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }cout<<endl;
}
int main(){
    vector<int> nums={1,0,3,0,4,0};
    moveszeros(nums);

}