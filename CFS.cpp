#include<iostream>
#include<ctime>
using namespace std;

int main() {
     int guess;
     srand(time(0));
     int r =rand()%10+1;
     do{
          cout<<"Guess the Number"<<endl;
          cin>>guess;
          if(guess > r){
               cout<<"Too High"<<endl;
          }
          else if(guess<r){
               cout<<"Too Low"<<endl;
          }
          else{
               cout<<"Correct"<<endl;
               break;
          }
     }while(guess !=r);
     
     return 0;
}