#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the first number: ";
    cin>>a;
    cout<<"Enter the second number: ";
    cin>>b;
    cout<<"Enter the third number: ";
    cin>>c;
   //All equal

   if(a==b && b==c){
    cout<<"All numbers are equal"<<endl;
   }else if(a>=b && a>=c){
    if(a==b)
    cout<<"a and b are largest and equal"<<endl;
    else if(a==c)
    cout<<"a and c are largest and equal"<<endl;
    else 
    cout<<"A is largest number"<<endl;
   }
   else if (b>=a && b>=c){
    if(b==a)
    cout<<"b and a are largest and equal"<<endl;
    else if (b==c)
    cout<<"b and c are largest and equal"<<endl;
    else
    cout<<"b is largest number"<<endl;
   }
   else { if(c==a)
   cout<<"c and a are largest and equal"<<endl;
   else if (c==b)
   cout<<"c and b are largest and equal"<<endl;
   else 
   cout<<"c are largest "<<endl;
   }
}