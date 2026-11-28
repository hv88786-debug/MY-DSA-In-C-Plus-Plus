#include<bits/stdc++.h>
#include<iostream>
using namespace std;

void binary_search(int arr[],int n,int element){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==element){
            cout<<"the element is found at index :"<<mid;
            return;
        }
        else if(arr[mid]<element){
            low=mid+1;
        }
        else {
            high=mid-1;
        }
    }
    cout<<"the element is not found";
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
    int element;
    cout<<"enter the element to be searched :";
    cin>>element;
    binary_search(arr,n,element);
}