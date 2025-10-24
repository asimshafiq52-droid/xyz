#include <iostream>
using namespace std;
int main() {
    int n, serialNumber, found = -1;
    cout << "Enter number of antique items: ";
    cin >> n;
    int items[n];
    cout << "Enter serial numbers of antique items:\n";
    for (int i = 0; i < n; i++) {
        cin >> items[i];
    }
    cout << "Enter serial number of pocket watch to search: ";
    cin >> serialNumber;
    for (int i = 0; i < n; i++) {
        if (items[i] == serialNumber) {
            found = i;
            break;
        }
    }
    if (found != -1)
        cout << "Vintage pocket watch found at position " << found + 1 << ".";
    else
        cout << "Pocket watch not found in the collection.";
    return 0;
}

