// Take a value to user and find his factorial   


#include<iostream>
using namespace std;

int function1(int a)
{
    int f = 1;

    for(int i = 1; i<=a; i++)
    {
        cout<<i<<"! = "<<f*i<<endl;
        f *= i;
    }
    return f;
}

int main()
{
    int n;

    cout<<"Enter Number = ";
    cin>>n;

    int result = function1(n);
    cout<<"Answer is = "<<result<<endl;

    return 0;
}