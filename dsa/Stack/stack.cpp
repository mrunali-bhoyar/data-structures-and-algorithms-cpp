#include <iostream>
#include <vector>
using namespace std;

class Stack {
private:
    vector<int> arr;

public:
    void push(int x) {
        arr.push_back(x);
        cout << "Pushed " << x << endl;
    }

    void pop() {
        if(arr.empty()) {
            cout << "Stack Underflow!" << endl;
            return;
        }
        cout << "Popped " << arr.back() << endl;
        arr.pop_back();
    }

    void top() {
        if(arr.empty()) {
            cout << "Stack is empty!" << endl;
            return;
        }
        cout << "Top element: " << arr.back() << endl;
    }

    void display() {
        if(arr.empty()) {
            cout << "Stack is empty!" << endl;
            return;
        }
        cout << "Stack elements: ";
        for(int i = arr.size() - 1; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n1.Push 2.Pop 3.Top 4.Display 5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;
            case 2:
                s.pop();
                break;
            case 3:
                s.top();
                break;
            case 4:
                s.display();
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 5);

    return 0;
}
