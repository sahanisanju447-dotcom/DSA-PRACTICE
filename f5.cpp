//  // Calculate the nCr binomial coefficient for n & r
//  #include<iostream>
//  using namespace std;

//  int function1(int a)
//  {
//     int c = 1;
//     for(int i = 1; i<=a; i++)
//     {
//         cout<<i<<" = "<<c*i<<endl;
//         c *= i;
//     }
//     return c;
//  }

//  int function2(int b)
//  {
//     int r = 1;
//     for(int i = 1; i<=b; i++)
//     {
//         cout<<i<<" = "<<r*i<<endl;
//         r *= i;
//     }
//     return r;
//  }

//  void display()
//  {
//     int power = n-r;
//     int lower = power * r;

//     int answer = n/lower;
//  }

//  int main()
//  {
//     int x,y;

//     cout<<"Enter The Value of c = ";
//     cin>>x;

//     cout<<"Enter The Value of r = ";
//     cin>>y;

//     int p1 = function1(x);
//     int p2 = function2(y);

//     cout<<"The answer is = "<<display<<endl;

//     return 0;
//  }

// Calculate the nCr binomial coefficient for n & r
#include <iostream>
using namespace std;

// Ek hi factorial function jo sabke liye kaam karega
int factorial(int n)
{
    int fact = 1;
    for(int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

// nCr calculate karne ka function
int nCr(int n, int r)
{
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial(n - r); // (n - r)! bhi nikalna zaroori hai

    return fact_n / (fact_r * fact_nmr);
}

int main()
{
    int n, r;

    cout << "Enter The Value of n = ";
    cin >> n;

    cout << "Enter The Value of r = ";
    cin >> r;

    int answer = nCr(n, r);
    cout << "The answer is = " << answer << endl;

    return 0;
}