#include <iostream>
using namespace std;
class Counter {
private:
 int count;
public:
 Counter() { count = 0; }
 // Prefix increment
 void operator++() {
 ++count;
 cout << "Prefix ++ called" << endl;
 }
 // Postfix increment
 void operator++(int) {
 count++;
 cout << "Postfix ++ called" << endl;
 }
 void display() {
 cout << "Count: " << count << endl;
 }
};
int main() {
 Counter c;
 ++c; // Prefix
 c++; // Postfix
 c.display(); // Count: 2
 return 0;
}

/* #include <iostream>
using namespace std;
class Number {
private:
 int value;
public:
 Number(int v = 0) : value(v) {}
 Number operator++() {
 ++value;
 return *this;
 }
//before increment
 Number operator++(int) {
 Number temp = *this;
 value++;
 return temp;
 }
 void display() const {
 cout << "Value: " << value << endl;
 }
};
int main() {
 Number n(5);
 cout << "Original: ";
 n.display(); // 5
 Number pre = ++n; // pre-increment
cout << "After Prefix ++ : ";
 pre.display(); // 6
 Number post = n++; // post-increment
 cout << "Post Returned: ";
 post.display(); // 6 (original value before
//increment)
 cout << "Final: ";
 n.display(); // 7
 return 0;
}*/
