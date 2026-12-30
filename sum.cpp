// #include <iostream>
// using namespace std;
// int main(){
//   int a,b;//finding sum of two numbers in text format
//   cin>>a>>b;
//   int sum=a+b;
//   cout<<" sum of "<< a <<" and "<<b<<" = "<<sum<<endl;

// }

// #include<iostream>
// using namespace std;

// int main() {
//      string name;
//      int age;
     
//      cin>>name;
     
//      cin>> age;
//      cout<<"Hello \""<< name <<"\" you are "<< age<< " years old. "<<endl;// name m double quotes m print karne k liye humne escape sequence ka use kiya hai.

//      return 0;
// }

// #include<iostream>
// using namespace std;

// int main() {
//      int a,b,c,sum,avg;
//     cout<<"Enter three numbers:";
//      cin>>a>>b>>c;
//      sum=a+b+c;
//      cout<<"Sum = "<< sum;//finding sum and average of three numbers
//      avg = sum/3;
//      cout<<", Average = "<< avg;
//      return 0;
// }


// #include<iostream>
// using namespace std;

// int main() {
//     int a,b;
//     cout<<"Enter two numbers:";
//     cin>>a>>b;

//     int temp=a;
//     a=b,b=temp;
//     cout<<"a = "<<a<< " "<<"b = "<<b<<endl;//swapping of two numbers using third variable
    
//      return 0;
// }

// #include<iostream>
// using namespace std;

// int main() {
//     int a,b;
//     cout<<"Enter two numbers:";
//     cin>>a>>b;
//     a=a+b;//take a=10 and b=20 so,10+20=30, now a=30 and b=20
//     b=a-b;//take a=30 and b=20 so,30-20=10, now a=30 and b=10
//     a=a-b;//take a=30 and b=10 so,30-10=20, now a=20 and b=10
//     cout<<"a = "<<a<<" b = "<<b<<endl;//swapping of two numbers without using third variable

//      return 0;
// }

// #include <iostream>
// #include <iomanip>
// using namespace std;

// int main() {
//      double perimeter;
//     double l, w;
//     cin >> l >> w;

//     perimeter = 2 * (l + w);

//     cout << fixed << setprecision(2) << perimeter;//to use fixed and setprecision we have to include iomanip header file, it is used to print the output in decimal format upto 2 decimal places.
//      return 0;
// }



#include<iostream>
#include <cmath>// always include cmath header file to use M_PI constant, it is used to calculate the area of circle.

#include <iomanip>
using namespace std;

int main() {
    double r;
    double area;
    cin>>r;
    area=M_PI*r*r;
    cout<<fixed<<setprecision(2)<<area;



     return 0;
}