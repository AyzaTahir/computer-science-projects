#include<iostream>
using namespace std;
class book{
	public:
		int bookid;
		string title;
		float price;
	//	book(){	}
		book(int id,string t,float p){
			bookid=id;
			title=t;
			price=p;
		}
		void read(ofstream &fout){
			fout<<"book id"<<bookid<<endl;
			fout<<"title"<<title<<endl;
			fout<<"price"<<price<<endl;
		}
		void readfile(ifstream &fin){
			if(price>500);
			{
			cout<<"book id"<<bookid<<endl;
			cout<<"title"<<title<<endl;
			cout<<"price"<<price<<endl;
			fin>>bookid>>title>>price;
			}
		}
};
int main(){
	int size;
	book bt;
	cout<<"size";
	cin>>size;
//	book b[size];
	for(int i=0;i<size;i++){
		int bookid;
		string title;
		float price;
		cout<<"book id"
		cin>>bookid;
			cout<<"title";
			cin>>title;
			cout<<"price";
			cin>>price;
		//	b[size]=new book(bookid,title,price);
	ofstream file;
	 file.open("book.txt",ios::out);
	if(!file.is_open()){
		cout<<"error opening file for writing!"<<endl;
	}
	else 
	//.write(fout);
	file.close();
	ifstream file;
	file.open("book.txt",ios::in);
	if(!file.is_open()){
		cout<<"error opening file for writing!"<<endl;
	}
	else
	string line;
	//while(getline(fin,line)); 
//	bt.readfile(fin);
	file.close();
}
return 0;
}
