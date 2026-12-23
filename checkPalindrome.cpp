#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    int r;
    int sum=0;
    int palindrome=n;
    while(n!=0){
        r=n%10;
        sum=sum*10 + r ;
        n=n/10;
        
    }
    if(palindrome==sum){
            cout<<"number is palindrome";
        }
    else{
        cout<<"not a palindrome";
    }
    return 0;
}