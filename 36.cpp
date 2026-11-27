//palindrome
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
bool pali(int i ,string &s){
    if(i>=s.size()/2){
        return true;
    }
    if(s[i]!=s[s.size()-1-i]){
        return false;

    }
    return pali(i+1,s);


}

int main(){
    string s;
    cin>>s;
    cout<<pali(0,s);

}