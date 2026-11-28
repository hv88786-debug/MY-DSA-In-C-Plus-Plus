#include<bits/stdc++.h>
#include<iostream>
using namespace std;


void shorted(int arr[],int n){
    for(int i=1;i<n;i++){
        if(arr[i]<=arr[i+1]){

        }
        else{
            cout <<"the array is not shorted";

            

        }
    }
    cout<<"array is shorted";

    //return true;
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
    shorted(arr,n);
}