#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int k;

int smd(int n){
    
    if(n==0){
        return 0;
    }
    return n + smd(n-1);
}

int main(){
    cout<<"rentr your no :";
    cin>>k;
    int l=smd(k);
    cout<<l;
}
