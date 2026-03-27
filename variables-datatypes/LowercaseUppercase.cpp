#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"Enter char: ";
    cin>>ch;
    if(ch >= 'a' && ch <= 'z'){
        cout<<"Lowercase "<<endl;

    }else{
        cout<<"Upercase: "<<endl;
    }
}