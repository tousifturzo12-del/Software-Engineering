#include<iostream>
using namespace std;

int main(){
   int x;
   cout<<"Enter Marks: ";
   cin>>x;
   if (x<0 || x>100){
        cout<<"Invalid mark."<<endl;
    }
   else if(x>=90){
     cout<<"A+"<<endl;
   }
    else if(x>=85){
     cout<<"A"<<endl;
   } else if(x>=80){
     cout<<"B+"<<endl;
   } else if(x>=75){
     cout<<"B"<<endl;
   } else if(x>=70){
     cout<<"C+"<<endl;
   } else if(x>=65){
     cout<<"D+"<<endl;
   }
   else if(x>=50){
     cout<<"D"<<endl;
   }
   else{
    cout<<"F"<<endl;
   }
   return 0;
}

