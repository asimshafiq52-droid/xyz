#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    int choice, value;
    do {
        cout << "\n--- Queue Operations Menu ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Remove)\n";
        cout << "3. Display Queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.push(value);
                cout << value << " inserted into queue.\n";
                break;
            case 2:
                if (!q.empty()) {
                    cout << q.front() << " removed from queue.\n";
                    q.pop();
                } else {
                    cout << "Queue is empty. Cannot dequeue.\n";
                }
                break;
            case 3:
                if (q.empty()) {
                    cout << "Queue is empty.\n";
                } else {
                    cout << "Queue elements: ";
                    queue<int> temp = q;  // copy to display
                    while (!temp.empty()) {
                        cout << temp.front() << " ";
                        temp.pop();
                    }
                    cout << endl;
                }
                break;
            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 4);
    return 0;
}

