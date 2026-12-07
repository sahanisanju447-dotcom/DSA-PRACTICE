// parameters applied
// sum of two number    // .\function2.exe
#include<iostream>
using namespace std;

int sum(int a, int b)
{
    int sum = a + b;
    return sum;
}

int main()
{
    int ans =  sum(5,15);
    cout<<"Total Is = "<<ans;

    return 0;
}