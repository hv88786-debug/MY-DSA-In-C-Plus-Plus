#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int n;

void linerp(int i,int n){
        if(n<1){
            return;
        }
        
        linerp(i,n-1);
        cout<<n<<"\n";

}
int main(){
    cout<<"enter the number for the  print :";
    cin>>n;
    linerp(1,n);


}