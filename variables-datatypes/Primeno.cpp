#include<iostream>
using namespace std;
int main(){      
    //find the number is prime or not?
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    if(n<=1){
        cout<<"Not prime number"<<endl;
        return 0;
    }
    for(int i=2; i<=(n-1); i++){
        if(n%i==0){
            cout<<"Not a prime number"<<endl;
            return 0;
        }
    }
    cout<<"Prime number"<<endl;
    return 0;
}