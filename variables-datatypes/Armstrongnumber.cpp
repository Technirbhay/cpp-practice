#include<iostream>
using namespace std;
int main(){
    int n, temp, sum = 0, reminder;
    cout<<"Enter the value of n: ";
    cin>>n;
    temp = n;

    while(n!=0){
        reminder = n%10;
        sum = sum+reminder*reminder*reminder;
        n=n/10;

    }

    if(sum==temp)
    {
        cout<<"Given number is Armstrong"<<endl;

    }else{
        cout<<"Given number is not armstrong"<<endl;
    }
    return 0;
}