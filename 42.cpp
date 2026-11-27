#include<bits/stdc++.h>
#include<iostream>
using namespace std;  

int main(){
    int n;
    cout<<" enter the sieze of the array ;";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter the vluel of "<<i+1<<"  elment : ";
        cin>>arr[i];

    }
    map<int,int>mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;

    }
    
    int q;
    cout<<"enter your what you wanna to loop";
    cin>>q;
    while(q--){
        int k;
        cout<<"enter ypur nuber for search:";
        cin>>k;
        cout<<mpp[k]<<endl;


    }
    return 0;



}