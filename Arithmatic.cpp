#include <iostream>
using namespace std;

int main()
{
    int a,b,sum,sub,pro,div;
    cout<<"Enter two number:";
    cin>>a>>b;
    cout<<"Enter your choice (1-4):";
    int choice;
    cin>>choice;
    switch(choice)
    {
        case 1:
            sum=a+b;
            cout<<"Sum of two numbers are:"<<sum<<endl;
            break;
        case 2:
            sub=a-b;
            cout<<"Subtraction of two numbers are:"<<sub<<endl;
            break;
        case 3:
            pro=a*b;
            cout<<"Product of two numbers are:"<<pro<<endl;
            break;
        case 4:
            div=a/b;
            cout<<"Division of two numbers are:"<<div<<endl;
            break;
        default:
            cout<<"Invalid choice"<<endl;
    }
    

    return 0;
}
