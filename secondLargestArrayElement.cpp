#include<iostream>
#include<vector>
using namespace std ;
int secondLargest(vector<int>&arr,int n){
    int largest=arr[0];
    int secondL= -1;
    
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            secondL=largest;
            largest=arr[i]; 
        }
        else if(arr[i]<largest && arr[i]>secondL){
            secondL=arr[i];
        }
    }
    
    return secondL;



}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<secondLargest(arr,n);
    return 0;
}