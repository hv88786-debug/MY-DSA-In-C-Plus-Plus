#include<iostream>
using namespace std;
int armstrong(int n){
    int sum=0;
    int temp=n;
    while(n>0){
        int digit=n%10;
        sum+=digit*digit*digit;
        n=n/10;
    }
    if(sum==temp){
        cout<<"The number is an armstrong number."<<endl;
    }
    else{
        cout<<"The number is not an armstrong number."<<endl;
    }
    return 0;
}
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    armstrong(num);
    return 0;
}