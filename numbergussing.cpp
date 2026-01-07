#include<iostream>
using namespace std;
int main(){
    int sectNumber,guess;
    srand(time(0));
    sectNumber=rand()%100+1;
    cout<<"guess number"<<endl;
    while(true){
        cin>>guess;
        if(guess > sectNumber){
            cout<<"your number is high "<<endl;
        }
        else if (guess < sectNumber){
            cout<<"your number is low"<<endl;
        }
        else{
            cout<<"congrats!!, your guess is currect"<<endl;
            break;
        }
    }
    return 0;
}