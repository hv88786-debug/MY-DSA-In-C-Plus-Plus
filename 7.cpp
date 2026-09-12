//n subject marks of n students in an array
#include<iostream>
using namespace std;
int main () {
    int i , j;
    int arr[i][j];
    cout<<"enter the number of students:";
    cin>>i;
    cout<<"enter the number of subjects:";
    cin>>j;
    for(int k=0;k<i;k++){
        for(int l=0;l<j;l++){
            cout<<"enter the marks of student "<<k+1<<" in subject "<<l+1<<":";
            cin>>arr[k][l];
        }
    }
       for(int k=0;k<i;k++){
        for(int l=0;l<j;l++){
            cout<<"student "<<k+1<<" in subject "<<l+1<<":";
            cout<<arr[k][l]<<"\n";
        }
    }
    }
