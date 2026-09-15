#include<iostream>
using namespace std;
int palindrome(int n){
    int rev=0;
    int temp=n;
    while(n>0){
        rev=rev*10+n%10;
        n=n/10;
    }
    if(rev==temp){
        cout<<"The number is a palindrome."<<endl;
    }
    else{
        cout<<"The number is not a palindrome."<<endl;
    }
}
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    palindrome(num);
    return 0;
}