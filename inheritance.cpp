#include<iostream>
using namespace std;
class Calculator
{
    public:
    void add()
    {
        cout<<"adding"<<endl;
    }
};
class Calculation:public Calculator
{
    public:
    void subtract()
    {
        cout<<"subtracting"<<endl;
    }
};
int main()
{
    Calculator C;
    C.add();
    C.subtract();
    return 0;
}
    
