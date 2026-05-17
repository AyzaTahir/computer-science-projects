#include <iostream>
#include<string>
using namespace std;
int main()
{
string original;
string reversed;
cout<<"enter the string"<<endl;
cin.ignore();
getline(cin,original);
//cin>>original;
for (int i=original.length()-1;i>=0;i--)
{
    reversed = reversed+original[i];
}
cout<<"reversed string is "<<reversed;
return 0;
}
