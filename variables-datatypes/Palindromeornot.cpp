#include<iostream>
using namespace std;
int main(){
    int n , reverse =0 , reminder, original;
    cout<<"Enter the value of n : ";
    cin>>n;
    original=n;
    while(n>0){
        reminder = n%10;
        reverse = reverse*10+reminder;
        n=n/10;
    }
    if(original==reverse){
        cout<<"Number is palindrome"<<endl;
    }else{
        cout<<"Number is not palindrome"<<endl;
    }
    
}