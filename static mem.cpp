#include <iostream>
using namespace std;
class student{
    public:
    int roll_n0,age;
    static int m;
};
int student::m=1;
int main(){
    student s1;
    s1.m=5;
    student s2;
    cout<<s1.m<<endl<<s2.m<<endl;
    s2.m=10;
    cout<<s1.m<<endl<<s2.m<<endl;
    student s3;
    cout<<s3.m;
    return 0;
}
