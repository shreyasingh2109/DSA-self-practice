#include<iostream>
#include<vector>
using namespace std;
void insertionsort(vector<int>&arr,int n){
    for(int i=1;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp=arr[j-1];
            arr[j-1]=arr[j];
            arr[j]=temp;
            j--;             
        }
        
    }
}
int main(){
    int n;
    cout<<"enter the number of elements :"<<endl;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    insertionsort(arr,n);
    cout<<"after sorting : "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;

}
