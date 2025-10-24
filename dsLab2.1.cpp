#include <iostream>
#include <stack>
using namespace std;
int main() {
    stack<int> s;
    int n, num, highest = -1;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> num;
        s.push(num);
    }
    cout << "Even values (popped from stack): ";
    while (!s.empty()) {
        int val = s.top();
        s.pop();

        if (val % 2 == 0)
            cout << val << " ";

        if (val > highest)
            highest = val;
    }
    cout << "\nHighest value: " << highest;
    return 0;
}

