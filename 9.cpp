/*program to print a paramid of stars

*
**
***
****
*****
*/
#include<iostream>
using namespace std;
int main (){
    int i;
    cout<<"enter the no of lines of paramid:";
     cin>>i;
    
    for(int k=0;k<i;k++){
        for(int l=0;l<=k;l++){
            cout<<"*";
        }
        cout<<"\n";
    }

}

