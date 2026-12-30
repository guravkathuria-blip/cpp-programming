#include <iostream>
using namespace std;
int main(){



class A
{
public:
    int x;
    A operator +(A obj)
    {
        A temp;
        temp.x = x + obj.x;
        return temp;
    }
};

return 0;
}
