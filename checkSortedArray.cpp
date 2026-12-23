#include<iostream>
#include<vector>
using namespace std;
bool checkSorted(vector<int>&arr,int n){
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    cout<<"enter the elements:"<<" "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<checkSorted(arr,n);
    return 0;
}