#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        
        int left = 0, right = n - 1;
        int max_area = 0;
        int left_idx = 0, right_idx = n - 1;
        
        while (left < right) {
            int area = min(arr[left], arr[right]) * (right - left);
            if (area > max_area) {
                max_area = area;
                left_idx = left;
                right_idx = right;
            }
            if (arr[left] < arr[right]) {
                left++;
            } else {
                right--;
            }
        }
        cout << left_idx << " " << right_idx << endl;
    }
    return 0;
}