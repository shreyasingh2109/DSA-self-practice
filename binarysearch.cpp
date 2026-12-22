#include<iostream>
#include<vector>
using namespace std;
int BinarySearch(vector<int>&arr,int target){
    int low=0;
    int high=arr.size()-1;
    
    while(low<=high){
        int mid=low+(high-low)/2;
        if(target==arr[mid]){
            return mid;
        }
        else if(target>arr[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return -1;
    
}
int main(){
    vector<int>arr={1,2,3,4,5,6,7,8,9,10};
    int target=10;
    cout<<BinarySearch(arr,target)<<endl;
    return 0;

}

