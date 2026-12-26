#include<iostream>
using namespace std;
  int main () { 
    int voltage[] = {5,2,7,9,8};
    cout<< "the even index are :"<<endl;
    for(int i=0;i<5;i++) {    
        if(i%2==0) {
    cout<< voltage[i]<< endl;}
    }
    cout<< "the odd index are :"<<endl;
    for(int i=0;i<5;i++) {
        if(i%2!=0) {
            cout<< voltage[i]<< endl;
        }
    }

  
  return 0;
  }