// calculate sum of numbers from 1 to N  // .\f3.exe

#include<iostream>
using namespace std;

int addition(int a)  // parameters
{
    int sum = 0;
    for(int i = 1; i<=a; i++)
    {
        cout<< i <<" + "<< sum <<" = "<<sum + i<<endl;
        sum += i;
    }
    return sum;
}

int main()
{
    int n;
    cout<<"Enter Number = ";
    cin>>n;

    int value = addition(n);   // argument
    cout<<"Total Sum Is = "<<value<<endl;

    return 0;
}