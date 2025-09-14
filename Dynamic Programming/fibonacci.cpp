// Prin fibonacci O(2^n)
// 0 1 1 2 3 5 8 13 21 34 ..... 

// #include<bits/stdc++.h>
// using namespace std;

// int fibo(int n)
// {
//     if(n==0)
//     {
//         return 0;
//     }
//     if(n==1)
//     {
//         return 1;
//     }
//     return fibo(n-1) + fibo(n-2);
// }

// int main()
// {
//   cout << fibo(6);
//   return 0;
// }


// optimised way
#include<bits/stdc++.h>
using namespace std;

int fibo(int n)
{
    if(n<2)
        return n;
    return fibo(n-1) + fibo(n-2);
}

int main()
{
  int n;
  cin >> n;
  cout << fibo(n);
  return 0;
}