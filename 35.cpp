//reverse an array 


#include<bits/stdc++.h>
#include<iostream>
using namespace std;
 

void rev(int l ,int arr[],int r){
    if(l>=r/2){
        return;
    
    }
    swap(arr[l],arr[r-l-1]);
    rev(l+1,arr,r-1);   
     
}



int main(){
    int n;
    cout<<"enter ypour numbrr of element in arry :";

    cin>>n;
    int arr[n] ;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"before swaping array"<<endl;
    for(int k=0;k<n;k++){
        cout<<arr[k]<<" ";
    }
    rev(0,arr,n);
    cout<<"/n after swaping array"<<endl;
    for(int k=0;k<n;k++){
        cout<<arr[k]<<" ";
    }

}
