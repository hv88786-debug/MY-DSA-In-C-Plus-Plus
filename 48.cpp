#include <algorithm>
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int partition(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low;
    int j = high;

    while (i < j) {
        while (i < high && arr[i] <= pivot) {
            i++;
        }
        while (j > low && arr[j] > pivot) {
            j--;
        }
        if (i < j) {
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[low], arr[j]);
    return j;
}

void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pindex = partition(arr, low, high);
        quicksort(arr, low, pindex - 1);
        quicksort(arr, pindex + 1, high);
    }
}


int main(){

    int arr[100];
        int n;
        cout<<"enter your no of elemnt in array:";
        cin>> n;
        

        for(int i=0;i<n;i++) {
            cout    <<"enter the value of "<<i+1<<" element :";
            cin>>arr[i];
        }
        quicksort(arr, 0, n-1);
        cout    <<" quick shorted array :";
        for(int i=0;i<n;i++) {
            cout<<arr[i]<<" ";
        }
        return 0;
}