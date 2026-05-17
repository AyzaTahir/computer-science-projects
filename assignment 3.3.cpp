#include<iostream>
#include<string>
using namespace std;
class Engine{
	public:
	string type;
		Engine(string t){
			type=t;
		}
		~Engine(){
			cout<<"Engine destroyed"<<endl;
		}
		void startEngine(){
			cout<<"Engine started"<<endl;
			cout<<"Type of the engine is: "<<type<<endl;
		}

	};
class car{
	public:
	Engine engine;
		car(string eType):engine(eType)
		{
		}
		void carEngine(){
			cout<<"Car started"<<endl;
			engine.startEngine();
					}
					~car(){
						cout<<"car destroyed"<<endl;
					}
		
};
int main(){
	car mycar("V8");
	mycar.carEngine();
	return 0;
}
