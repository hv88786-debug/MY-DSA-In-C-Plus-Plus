#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int n;


void sumd(int i ,int sum ){
    if(i<1){
        cout<<sum;
        return;

    }
    sumd(i-1,sum+i);

}
int main(){

    cout<<"enter your number till y ant to sum of n digit :";
    cin>>n;
    sumd(n,0);

}