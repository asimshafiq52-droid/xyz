#include <iostream>
using namespace std;
int main() {
    int size, key;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    cout << "Enter " << size << " elements in ascending order: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    cout << "Enter element to search: ";
    cin >> key;
    int low = 0, high = size - 1, mid;
    bool found = false;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            found = true;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found)
        cout << "Element found at position " << mid + 1;
    else
        cout << "Element not found in array";
    return 0;
}

