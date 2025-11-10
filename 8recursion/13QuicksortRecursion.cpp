#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
// int partition (vector<int>&arr,int start,int end){
//     int pivot=arr[start];
//     int cnt=0;
//     for(int i=start+1;i<=end;i++){
//         if(arr[i]<pivot){
//             cnt++;
//         }
//     }
//     int pivotindex=start+cnt;
//     swap(arr[pivotindex],arr[start]);
//     int i=start;
//     int j=end;

//     while(i<pivotindex&& j>pivotindex){
//         while(arr[i]<pivot){
//             i++;
//         }
//         while(arr[j]>pivot){
//             j--;
//         }
//         if(i<pivotindex && j>pivotindex){
//             swap(arr[i++],arr[j++]);
//         }
//     }
//     return pivotindex;
// }
// void quicksort(vector<int>&arr,int start,int end){
//     if(start>=end){
//         return;
//     }
//     int p=partition(arr,start,end);
//     quciksort(arr,start,p-1);
//     quciksort(arr,p+1,end);

// }

// int main(){
//     vector<int>arr={11,21,3,88,33,4};
//     int start=0;
//     int end=arr.size()-1;

//     quciksort(arr,start,end);
//     for(int i=0;i<=end;i++){
//         cout<<arr[i]<<" ";
//     }cout<<endl;
//     return 0;
// }

// more optimized version by chatgpt


int partition(vector<int>&arr,int start,int end){
    int pivot=arr[end];
    int i=start-1;
    for(int j=start;j<end;j++){
        if(arr[j]<=pivot){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[end]);
    return i+1;
}
void quicksort(vector<int>&arr,int start,int end){
    if(start>=end){
        return ;
    }
    int p=partition(arr,start,end);
    quicksort(arr,start,p-1);
    quicksort(arr,p+1,end);
}

int main(){
    vector<int>arr={11,21,3,88,33,4};
    int start=0;
    int end=arr.size()-1;

    quicksort(arr,start,end);
    for(int i=0;i<=end;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    return 0;
}