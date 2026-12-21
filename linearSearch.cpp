#include<iostream>
#include<vector>
using namespace std;
int linearSearch(vector<int>&arr,int target){
    for(int i=0;i<arr.size();i++){
        if(target==arr[i]){
        return i;
        }
    }
    
    return -1;
}
int main(){
    vector<int>arr={1,2,3,4,5,6,7,8,9,10};
    int target=5;
    cout<<linearSearch(arr,target);
}