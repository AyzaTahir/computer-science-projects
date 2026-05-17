#include<iostream>
#include<fstream>
using namespace std;
int main(){
	fstream foi;
	foi.open("file2.txt",ios::out|ios::in|ios::trunc);
	if(!foi){
		cout<<"file not created";
	}
	else 
	{
		cout<<"file craeted succesfully"<<endl;
		foi<<"hello world";
	}
	
	 foi.clear();
	 foi.seekg(3,ios::beg);
		cout<<"reading from file"<<endl;
		string c;
		foi.seekg(3,ios::beg);
		while(getline(foi,c)){
			cout<<c;
		}
}
return 0;
}
