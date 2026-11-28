#include<bits/stdc++.h>
#include<iostream>
using namespace std;

 void slargest(int arr[],int n){
    int largest=arr[0];
    int secondlargest=-1;
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            secondlargest=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>secondlargest){
            secondlargest=arr[i];
        }
    }
    cout<<"the second largest element is :"<<secondlargest;
    


 }

 void secondsamllest(int arr[],int n){
    int smallest=arr[0];
    int secondsmallest=INT_MAX;
    for(int i=1;i<n;i++){
        if(arr[i]<smallest){
            secondsmallest=smallest;
            smallest=arr[i];
        }
        else if(arr[i]>smallest && arr[i]<secondsmallest){
            secondsmallest=arr[i];
        }
    }
    cout<<"the second smallest element is :"<<secondsmallest;
    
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
    slargest(arr,n);
    secondsamllest(arr,n);
}     