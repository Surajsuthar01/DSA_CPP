#include<iostream>
#include<vector>
using namespace std;

// int firstoccurence(vector<int>arr,int target){
//     int start=0;
//     int end=arr.size()-1;
//     int ans;
//     while(start<=end){
//         int mid=start+(end-start)/2;
//         if(arr[mid]==target){
//             ans=mid;
//             end=mid-1;
//         }
    
//         if(arr[mid]<target){
//             start=mid+1;
//         }else{
//             end=mid-1;

//         }
//         mid=start+(end-start)/2;
       
//     }
//     return ans ;
// }
// int lastoccurene(vector<int>arr,int target){
//     int start=0;
//     int end=arr.size()-1;
//     int ans;
//     while(start<=end){
//         int mid=start+(end-start)/2;
//         if(arr[mid]==target){
//             ans=mid;
//             start=mid+1;
//         }
//         if(arr[mid]<target){
//             start=mid+1;
//         }
//         if(arr[mid]>target){
//             end=mid-1;
//         }
//     }
//     return ans;
// }

// int main(){
//     vector<int>arr={5,7,8,8,8,8,9,10};
    
//     cout<<"The first occurence is "<<firstoccurence(arr,8)<<endl;
//     cout<<"The first occurence is "<<lastoccurene(arr,8);

//     return 0;

// }



pair<int,int>firstandlastoccurence(vector<int>arr,int target){
    int first=-1;
     int last=-1;
     int start=0;
     int end=arr.size()-1;
     //find the first occrence

      while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]==target){
            first=mid;
            end=mid-1; 
        }
    
        if(arr[mid]<target){
            start=mid+1;
        }else{
            end=mid-1;

        }
        mid=start+(end-start)/2;

    }
 //find the last occurence 

    start=0;
    end=arr.size()-1;
     while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]==target){
            last=mid;
            start=mid+1;
        }
    
       else if(arr[mid]<target){
            start=mid+1;
        }else{
            end=mid-1;

        }
        mid=start+(end-start)/2;
       
    }

    int totaloccurence = last-first+1;
            cout<<"Total occurence is "<<totaloccurence<<endl;
  
    return {first,last};
            
}

 
int main(){
    vector<int>arr={5,7,8,8,8,8,9,10};
    
    pair<int,int>result =firstandlastoccurence(arr,8);
    cout<<"first occurence = "<<result.first<<endl;
    cout<<"Last occurence = "<<result.second<<endl;

    return 0;

}