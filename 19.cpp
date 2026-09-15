// reverse a number 
#include<iostream>
using namespace std;    
int rev(int n){
    int rev=0;
    while(n>0){
        rev=rev*10+n%10;
        n=n/10;
    }
     cout<<"Reverse is: "<<rev<<endl;
}
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    rev(num);
    return 0;
}