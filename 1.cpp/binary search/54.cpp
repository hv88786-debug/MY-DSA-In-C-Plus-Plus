#include<bits/stdc++.h>
#include<iostream>
using namespace std;

void binary_searchRecursive(int arr[],int low,int high,int element){
    if(low>high){
        cout<<"the element is not found";
        return;
    }
    int mid=(low+high)/2;
    if(arr[mid]==element){
        cout<<"the element is found at index :"<<mid;
        return;
    }
    else if(arr[mid]<element){
        binary_searchRecursive(arr,mid+1,high,element);
    }
    else{
        binary_searchRecursive(arr,low,mid-1,element);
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
    int element;
    cout<<"enter the element to be searched :";
    cin>>element;
    binary_searchRecursive(arr,0,n-1,element);
} 