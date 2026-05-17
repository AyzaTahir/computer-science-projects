#include<iostream>
#include<string>
using namespace std;
class movie{
	public:
	string genre;
	float price=1000;
	string type;
	string name;
		movie(string n,string g,string t){
		    name=n;
			genre=g;
			type=t;
		}
		virtual float calculateprice(){
			return price;
		}
	virtual void display(){
		cout<<"Genre of the movie is: "<<genre<<endl;
		cout<<"Name of the movie is: "<<name<<endl;
		cout<<"Movie Class is: "<<type<<endl;
		cout<<"price of the movie is :"<<calculateprice()<<endl;
	}	
		};
	class middle_class:public movie{
	public:
		middle_class(string n,string g,string t):movie(n,g,t){}
		 float calculateprice(){
			return price+1000;
		}
		
	 void display()override{
		cout<<"Genre of the movie is: "<<genre<<endl;
		cout<<"Name of the movie is: "<<name<<endl;
		cout<<"Movie Class is: "<<type<<endl;
		cout<<"price of the movie is :"<<calculateprice()<<endl;
	}	
		};
		class high_class:public movie{
	public:
		high_class(string n,string g,string t):movie(n,g,t){}
		 float calculateprice(){
			return price+2000;
		}
		
	 void display()override{
		cout<<"Genre of the movie is: "<<genre<<endl;
		cout<<"Name of the movie is: "<<name<<endl;
		cout<<"Movie Class is: "<<type<<endl;
		cout<<"price of the movie is :"<<calculateprice()<<endl;
	}	
		};
		int main(){
			int n;
			cout<<"enter number:"<<endl;
			cin>>n;
			movie*moviesptr[n];
			for(int i=0;i<n;i++){
//			int m;
//			cout<<"1. Barbie "<<endl<<"2. Titanic "<<endl;
//			cin>>m;
			string Genre;
	        string Name;
	        string Type;
	        cout <<"enter name of movie:"<<endl;
	        cin>> Name;
	       cout <<"enter genre of movie:"<<endl;
	        cin>> Genre;
	        cout <<"enter ehich class type seat you want to book(Middle/Upper) :"<<endl;
	        cin>> Type;
			if(Type=="Middle"){
			moviesptr[i]=new middle_class(Name,Genre,Type);
			moviesptr[i]->calculateprice();
			moviesptr[i]->display();
		}
		if(Type=="Upper"){
			moviesptr[i]=new high_class(Name,Genre,Type);
				moviesptr[i]->calculateprice();
			moviesptr[i]->display();
		}
		else if(Type=="Standard")
		moviesptr[i]=new movie(Name,Genre,Type);
				moviesptr[i]->calculateprice();
			moviesptr[i]->display();
		}
//		for(int i=0;i<n;i++){
//			moviesptr[i]->display();
//		}
		for(int i=0;i<n;i++){
			delete moviesptr[i];
		}
		return 0;
	}

