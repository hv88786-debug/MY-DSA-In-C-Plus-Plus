#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    int n ;
    cout<<"eneter no of element you want :";
    cin>>n;
    int arr[n];
  for(int i=0 ; i<n; i++){
        cout<<"enter elemet"<<i+1<<":";
        cin>>arr[i];
    }

    int hash[13]={0};
    for(int i=0 ; i<n; i++){
        hash[arr[i]]+=1;
    }

    cout<<"enter which you want search";
    int num;
    cin>>num;
    int k=hash[num];
    cout<<"reapet by :"<<k;



}  