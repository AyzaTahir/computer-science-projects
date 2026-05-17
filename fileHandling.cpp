#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class student{
	public:
		string name;
		int roll_no;
		int age;
		
		void input(){
		cout<<"Name:";
		getline(cin,name);
		cout<<"Roll no:";
		cin>>roll_no;
		cout<<"Age:";
		cin>>age;	
		cin.ignore();
		}
		void writetofile(ofstream &fout){
			fout<<name<<endl;
			fout<<roll_no<<endl;
			fout<<age<<endl;
		}
		bool readfromfile(ifstream &fin){
			return fin>>name>>roll_no>>age;
		}
		
		void display(){
			cout<<"Name:"<<name<<endl;
			cout<<"Roll no:"<<roll_no<<endl;
			cout<<"Age:"<<age<<endl;
		}	
};
int main(){
	student st;
	ofstream fout("student_info.txt",ios::app);
	//fout.open("student_info.txt",ios::app);
	if(!fout.is_open()){
		cout<<"error opening file for writing!"<<endl;
		return 0;
	}
	for(int i=0;i<3;i++){
		st.input();
		st.writetofile(fout);
	}
	fout.close();
//	return 0;
	
	ifstream fin("student_info.txt");
		if(!fin.is_open()){
		cout<<"error opening file for writing!"<<endl;
		return 1;
	}
	int count=1;
	while(st.readfromfile(fin)){
		if(st.age>20)
		st.display();
		count++;
	}
	return 0;
}
