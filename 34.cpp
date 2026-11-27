#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int k;

int fact(int n){
    
    if(n==1){
        return 1;
    }
    return n*fact(n-1);
}

int main(){
    cout<<"rentr your no :";
    cin>>k;
    int l=fact(k);
    cout<<"factorial is "<<l;
}
