#include<iostream>
using namespace std;
int main(){
    int n;
    int sum=1;
    cout<<"Enter the value of n"<<endl;
    cin>>n;
    for(int i=1; i<n;i++){
    sum=sum*i;
    
    }
    cout<<"Factorial is in progress:"<<sum<<endl;
}