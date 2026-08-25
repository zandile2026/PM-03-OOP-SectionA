#include <iostream>
#include <string>
using namespace std;
// PA0101
class Account 
{
    protected :
    // PA0102
    string Owner;
    double Balance;

    public:
    // constructor  PA0105
    Account(string O, double B)
    {
        // PA0103
        Owner=O;
        Balance=B;
    }
//PA-0104
void Deposit(double amount)
{
    Balance +=amount;
}
void showDetails()
{
    cout<<"Owner :"<<Owner<<endl;
    cout<<"Balance:R"<<Balance<<endl;
}
virtual void AccountType()
{
    cout<<"General Account"<<endl;
}
};

// Child class PA0108

class SavingsAccount : public Account
{
    private:
    double interestRate;

    public:

    SavingsAccount(string O,double B, double r) 
    :Account(0,B)
    {
    interestRate=r;
}

void AccountType()override
{
    cout<<"Savings Account"<<endl;
}
void showInterest()
{
    cout<<"interest Rate:"<<interestRate<<"%"<<endl;
}
};

// Rectangle   PA0107
class Rectangle
{
    public:
    int length,width;

    Rectangle(int l,int w)
    {
        length=l;
        width=w;
    }
    int area()
    {
        return length *width;
    }
};

// Book PA0110
class book 
{
    public :
    string tittle;
    book(string t)
    {
        tittle=t;
    }
    void display()
    {
        cout<<tittle<<endl;
    }
};

// Car PA0111

class car
{
    public:
    int speed ;
    car()
    {
        speed =0;
    }

void accelerate(int s)
{
    speed+=s;
}
void displaySpeed()
{
    cout<<"Speed:"<<speed<<"km/h"<<endl;
}
};

int main()
{
    // PA 0104
    // PA0106
    cout<<"Bank Account"<<endl;
    SavingsAccount acc("Zandile",5000,8.5);
    acc.Deposit(1000);
    acc.showDetails();
    acc.showInterest();
    acc.AccountType();
// 0107
    cout<<"\nRectangle"<<endl;
    Rectangle r(12,5);
    cout<<"area="<<r.area()<<endl;
// PA0109
    cout<<"\ntwo Account Objects"<<endl;
SavingsAccount acc2("karabo",3000,7.0);
acc2.showDetails();
// PA 0110
cout<<"three book objects "<<endl;
book b1("c++ programming");
book b2("data structures");
book b3("Object oriented programmong");

b1.display();
b2.display();
b3.display();
// PA0111
cout<<"\nObjecte State"<<endl;
car c;
c.accelerate(80);
c.displaySpeed();
// PA00112
cout<<"\nConstructors executed successfully."<<endl;

return 0;

}



