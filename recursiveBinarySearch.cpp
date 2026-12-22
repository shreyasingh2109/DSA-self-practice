#include<iostream>
#include<vector>
using namespace std;
int BinarySearch(vector<int>&arr,int low,int high,int target ){
    if(low>high){
        return -1;
    }
    int mid=low+(high-low)/2;
    if(target==arr[mid]){
        return mid;
    }
    else if(target>arr[mid]){
        return BinarySearch(arr,mid+1,high,target);
    }
    else{
        return BinarySearch(arr,low,mid-1,target);
    }
    return -1;
}
int main(){
    vector<int>arr={1,2,3,4,5,6,7,8,9,10};
    int target=10;
    cout<<BinarySearch(arr,0,arr.size()-1,target);
    return 0;

}