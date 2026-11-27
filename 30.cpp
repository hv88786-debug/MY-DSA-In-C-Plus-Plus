#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int n;

void linerp(int i,int n){
        if(i>n){
            return;
        }
        
        linerp(i+1,n);
        cout<<i<<"\n";

}
int main(){
    cout<<"enter the number for the  print :";
    cin>>n;
    linerp(1,n);


}