#include<iostream>
#include<cmath>
using namespace std;
bool isprime(int n)
{
	for(int i=2;i<=sqrt(n);i++){
	if(n%2==0)	return false;
}
	return true;
}
int sumofprimenumber(int number)
{
	 bool found = false;
    for (int i = 2; i <= number / 2; i++) {
        if (isprime(i) && isprime(number - i)) {
            cout << number << " can be expressed as the sum of " << i << " and " << number - i << " (both prime numbers)." << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << number << " cannot be expressed as the sum of two prime numbers." << endl;
    }
}

int main(){
	int number;
	cout<<"enter a number:"<<endl;
	cin>>number;
	isprime(number);
	if (isprime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }
    sumofprimenumber(number);
	return 0;}
