#include <iostream>
using namespace std;
int main() {
    int ids[10], key, low = 0, high = 9, mid;
    cout << "Enter 10 student IDs in sorted order:\n";
    for (int i = 0; i < 10; i++) {
        cin >> ids[i];
    }
    cout << "Enter student ID to search: ";
    cin >> key;
    bool found = false;
    while (low <= high) {
        mid = (low + high) / 2;
        if (ids[mid] == key) {
            found = true;
            break;
        } else if (ids[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found)
        cout << "Student found at position " << mid + 1 << ".";
    else
        cout << "Student ID not found.";
    return 0;
}

