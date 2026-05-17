#include <iostream>
#include <queue>
using namespace std;

queue<int> q1, q2;

void push(int x)
 {
    q2.push(x);
    while (!q1.empty())
	 {
        q2.push(q1.front());
        q1.pop();
    }
    swap(q1, q2);
}

void pop() {
    if (!q1.empty())
        q1.pop();
    else
        cout << "Stack is empty"<<endl;
}

bool empty() {
    return q1.empty();
}

void display() {
    if (q1.empty()) {
        cout << "Stack is empty"<<endl;
        return;
    }
    queue<int> temp = q1; 
    cout << "Stack (top to bottom): ";
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
}

int main() {
    push(5);
    push(7);
    push(1);
    push(3);
    cout << "After pushing elements (5,7,1,3):"<<endl;
    display();
    pop();
    cout << "After one pop"<<endl;
    display();
    pop();
    cout << "After another pop"<<endl;
    display();
    pop();
    cout << "After another pop"<<endl;
    display();
    pop();
    cout << "After another pop"<<endl;
    display();

    return 0;
}

