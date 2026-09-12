/*program to print a paramid of stars

1
12
123
1234
12345
123456

*/
#include<iostream>
using namespace std;
int main (){
    int i;
    cout<<"enter the no of lines of paramid:";
     cin>>i;
    
    for(int k=0;k<i;k++){
        for(int l=0;l<=k;l++){
            cout<<l+1<<" ";
        }
        cout<<"\n";
    }

}

