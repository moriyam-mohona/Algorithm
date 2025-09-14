// Prin factoria 5!= 5*4*3*2*1  

#include<bits/stdc++.h>
using namespace std;

int fact(int n)
{
  if(n==1)
  {
    return 1;
  }
  return n * fact(n-1);
}

int main()
{
    cout << fact(5);
    return 0;
}