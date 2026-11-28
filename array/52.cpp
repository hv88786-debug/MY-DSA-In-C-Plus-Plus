#include<bits/stdc++.h>
#include<iostream>
using namespace std;

void remove_duplicate(int arr[],int n){
    int i=0;
    for(int j=0;j<n-1;j++){
        if(arr[j]!=arr[i]){
            arr[i+1]=arr[j];
            i++;
        }

    }
    cout<<"after removing duplicate element size is :"<<i+1<<endl;
    for(int k=0;k<=i;k++){
        cout<<arr[k]<<" ";
    }
}
 int main(){

    int n;
    cout<<"enter the size of the array :";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter the value of "<<i+1<<" element :";
        cin>>arr[i];
    }
    remove_duplicate(arr,n);
}
