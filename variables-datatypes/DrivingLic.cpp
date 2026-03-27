#include<iostream>
#include <string>
using namespace std;
int main(){
int age;
string name;
cout<<"Enter the Name of person: ";
cin.ignore();
getline(cin, name);
cout<<"Enter the age of the person: ";
cin>>age;
if(age>=18){
    cout<<"The person is eligible for Driving License."<<endl;
}else{
    cout<<"The Person is Not Eligible for driving License please try again after 90 days."<<endl;
}
}