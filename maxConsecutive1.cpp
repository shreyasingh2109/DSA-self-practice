#include<iostream>
#include<vector>
using namespace std;
int consecutiveOne(vector<int>&arr){
    int maxi=0;
    int count=0;
    for(int i=1;i<arr.size();i++){
        if(arr[i]==1){
            count++;
            maxi=max(count,maxi);
        }
        else{
            count=0;
        }
    }
    return maxi;

}
int main(){
    vector<int> arr={1,0,1,1,1,1,0,0,1,0,0,1};
    cout<<consecutiveOne(arr);

}