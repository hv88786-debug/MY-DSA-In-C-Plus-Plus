// int  max 110 ki power 6 gloabluy can 10 ki power 7 
// boolen 10 7 and 10 >8
// asci of a is 97
// samll z is 122
  
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    string s;
    cout<<"enter your string :";

    cin >>s;
    int hash[26]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']+=1;

    }
    int q;
    cin>>q;
    while(q--){
        char c;

        cout<<"enter your charater : ";
        cin>>c;

        cout<<hash[c-'a']<<endl;


    }

    
}
