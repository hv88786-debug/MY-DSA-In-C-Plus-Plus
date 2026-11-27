#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int  fibo(int n){
    if(n<=1){ 
        
        return n;
} 
return fibo(n-1)+fibo(n-2);

}
int main(){
    int k;

    cout<<"how much elemnt you wanna to print of fibonnacy series :";
    cin>>k;
    cout<<fibo(9);

}