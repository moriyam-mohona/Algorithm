// Print 1-5 using recursion 

#include<bits/stdc++.h>
using namespace std;

// void rec(int n)
int rec(int n)
{
     if(n>5)
    {
        return 0;
    }
    // cout << n << endl;
    // rec(n+1);
    // 1 2 3 4 5 
    
    // rec(n+1);
    // cout << n << endl;
    //  5 4 3 2 1

    int sum = rec(n+1);
    return sum+n;
}

int main()
{
    rec(1);
    return 0;
}