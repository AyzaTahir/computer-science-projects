#include<iostream>
#include<string>
using namespace std;
void isVowel(char ch)
{

	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
	cout<<"vowel"<<endl;
	else
	cout<<"consonant"<<endl;
}
void countVowels(string text)
{
	int count=0;
	for(int i=0;i<text.length();i++){
	
	char ch=text[i];
	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
	
		count++;
	}
	cout<<"total vowels:"<<count;
	
}


 int main()
{
	char ch;
	cout<<"enter character:"<<endl;
	cin>>ch;
isVowel(ch);
string text;
	cout<<"enter text:"<<endl;
   	cin.ignore();
   	getline(cin,text);
	 countVowels (text);
return 0;
}

