#include<iostream>
using namespace std;
int main(){
    //Sum of 1 to N numbers
    int n;
    int sum=0;
    cout<<"Enter a Number:"<<endl;
    cin>>n;
    for(int i=0; i<=n;i++){
         sum = sum+i;
    }
     cout<<sum<<endl;
}
