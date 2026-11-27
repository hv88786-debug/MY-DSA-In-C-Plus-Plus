#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int n;
void  printname(int i, int n){
    if(i>n){
       return;
    }
    
    cout<<"harish\n";
    printname(i+1,n);
}

int main(){
    cout<<"enter your choice:";
    cin>>n;
    printname(1,n);
    
}