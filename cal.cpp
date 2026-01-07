#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    char ope;
    cout<<"enter number 1 :";
    cin>>n1;
    cout<<"enter number 2:";
    cin>>n2;
    cout<<"enter operation :";
    cin>>ope;
    switch(ope){
        case '+':
        cout<< "Result ="<<n1+n2;
        break;
        case '-':
        cout<<"result="<<n1-n2;
        break;
        case '*':
        cout<<"result="<<n1*n2;
        case '/':
        if(n2!=0)
        cout<<"result="<<n1/n2;
        else
        cout<<"Error:Arithematic divison";
        break;

        default:
        cout<<"invalid operation";

    }

}