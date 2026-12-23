#include<iostream>
#include<vector>
using namespace std;
int removeDuplicate(vector<int>&arr,int n){
    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=arr[j]){
            j++;
            arr[j]=arr[i];
        }
    }
    return j;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<removeDuplicate(arr,n);
    return 0;
}