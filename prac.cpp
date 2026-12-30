#include <iostream>
#include <cmath> 
using namespace std;

int main(){
   char op;
   double a,b;
   
   cin>>a>>b>>op;
   switch(op){
       case '+':
         cout<<"result="<<(a+b)<<endl;
         break;
      case '-':
         cout<<"result="<<(a-b)<<endl;
         break;
       case '*':
         cout<<"result="<<(a*b)<<endl;
         break;
       case '/':
          if(b==0){
            cout<<"error"<<endl;
          }
          else{
         cout<<"result="<<(a/b)<<endl;
          }
         break;
       default:
       cout<<"invalid"<<endl;
}
  

   
   
   return 0;
}