#include <bits/stdc++.h>
using namespace std;

int main() {
    int capacity;
    cin >> capacity;

    vector<int> arr(capacity);
    int front = -1;
    int rear = -1;

    int q;
    cin >> q;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;

            if ((rear + 1) % capacity == front) {
                cout << "full\n";
            }
            else if (front == -1) {
                front = 0;
                rear = 0;
                arr[rear] = x;
            }
            else {
                rear = (rear + 1) % capacity;
                arr[rear] = x;
            }
        }
        else {
            if (front == -1) {
                cout << "empty\n";
            }
            else {
                cout << arr[front] << "\n";

                if (front == rear) {
                    front = -1;
                    rear = -1;
                }
                else {
                    front = (front + 1) % capacity;
                }
            }
        }
    }

    return 0;
}
