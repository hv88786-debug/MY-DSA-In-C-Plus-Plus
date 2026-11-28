#include<bits/stdc++.h>
#include<iostream>
using namespace std;

void largest(int arr[] ,int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }

    cout<<"the largest element is: "<<max;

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
    largest(arr,n);
}
