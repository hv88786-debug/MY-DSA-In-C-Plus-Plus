/*program to print a paramid of stars

*****
*****

*/
#include<iostream>
using namespace std;
int main (){
    int i , j;
    cout<<"enter the no of lines of paramid:";
     cin>>i;
    cout<<"enter the no of columns:";
    cin>>j;
    for(int k=0;k<i;k++){
        for(int l=0;l<j;l++){
            cout<<"*";
        }
        cout<<"\n";
    }

}

