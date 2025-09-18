#include <bits/stdc++.h>
using namespace std;

bool canReach(int n) {
    while (n > 1) {
        if (n % 2 == 0) {
            if ((n - 3) >= 1 && (n - 3) % 2 == 0) {
                n -= 3;  
            } else {
                n /= 2;
            }
        } else {
            n -= 3;
        }
    }
    return n == 1;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if(canReach(n))
        {
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
