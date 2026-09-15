// Function to count the number
// of digits in an integer 'n'.
#include <iostream>
using namespace std;

int countdigits(int n) {
    int count=0;
    while(n>0){
        n=n/10;
        count++;
  }
    return count;
}

int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Number of digits in "<<num<<" is: "<<countdigits(num)<<endl;
    return 0;
}
