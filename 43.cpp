#include<bits/stdc++.h>
#include<iostream>
using namespace std;


//  slection short 

void selction_sort(int arr[],int n){
    for(int i=0; i<=n-2;i++){
        int min=i;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        int temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;
    }

}



int main(){

    int n;
    cout<<" enter the sieze of the array ;";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter the vluel of "<<i+1<<"  elment : ";
        cin>>arr[i];

    }
    cout<<"before section sort :";
    for(int i=0;i<n;i++){
        cout<<arr[i]<< "    ";
        

    }
    selction_sort(arr,n);
    cout<<"\n afterselection sort:";
     for(int i=0;i<n;i++){
        cout<<arr[i]<< "    ";
        

    }


    
     
}