#include<iostream>
#include<vector>
using namespace std;
void RotateLeftKplaces(vector<int>&arr,int n,int k){
    k=k%n;
    vector<int>temp;
    for(int i=0;i<k;i++){
        temp.push_back(arr[i]);
    }
    for(int i=k;i<n;i++){
        arr[i-k]=arr[i];
    }
    for(int i=0;i<k;i++){
        arr[n-k+i]=temp[i];
    }
}
int main(){
    int n;
    cout<<"enter the number of elements:"<<" ";
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"enter how many places to rotate:"<<" ";
    cin>>k;
    RotateLeftKplaces(arr,n,k);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}