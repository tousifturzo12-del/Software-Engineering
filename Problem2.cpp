#include<iostream>
using namespace std;

int main(){
  int x,y;
   cout<<"Enter a number: "<<endl;
   cin>>x;
   cout<<"Enter another Number: "<<endl;
   cin>>y;
   int start, end;
    if (x < y) {
        start = x;
        end = y;
    } else {
        start = y;
        end = x;
    }
    cout<<"Numbers are :" ;
    for(int i= start ;i<=end;i++){
        cout<< i << " ";
    }
    return 0;
}
