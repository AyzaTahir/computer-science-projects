#include<iostream>
using namespace std;

class matrix1{
	int arr[3][3];
	public:
		void setarr(){
			cout<<"enter matrix of order 3x3:"<<endl;
			for (int i=0;i<3;i++){
				for (int j=0;j<3;j++){
				cin>>arr[i][j];
				}
			}
		}
		void show1(){
			
			for (int i=0;i<3;i++)
			{
			for (int j=0;j<3;j++)
			cout<<arr[i][j]<<" ";
			cout <<endl;
			}
			}
		friend class operation;
};
class matrix2 {
	int arr2[3][3];
	public:
		void setarr(){
			cout<<"enter matrix 2 of order 3x3:"<<endl;
			for (int i=0;i<3;i++)
			{
				for (int j=0;j<3;j++)
				{
				cin>>arr2[i][j];
				}
			}
		}
		void show2(){
			for (int i=0;i<3;i++)
			{
			for (int j=0;j<3;j++)
			{
			cout<<arr2[i][j]<<" ";
			}
			cout <<endl;
			}
			
	}
		friend  class operation;
};


class operation:public matrix1,public matrix2{
	public:
	void addmatrix(matrix1 &a, matrix2 & b)
		{	
		cout<<"sum of matrices is:"<<endl;
			for (int i=0;i<3;i++)
			{
		     for (int j=0;j<3;j++)
		    {
			cout<< a.arr[i][j]+b.arr2[i][j]<< " ";
			}
			cout<<endl;
			}
			}
	void multiplymatrix(matrix1 &a, matrix2 & b){
			cout<<"Multiplication of matrices is:"<<endl;
			for (int i=0;i<3;i++)
			{
		     for (int j=0;j<3;j++)
		    {
			cout<< a.arr[i][j]*b.arr2[i][j]<< " ";
			}
			cout<<endl;
			}
			}
	void transposematrix(matrix1 &a){//, matrix2 & b){
		cout<<"Transpose of matrices is:"<<endl;
			for (int i=0;i<3;i++)
			{
		     for (int j=0;j<3;j++)
		    {
		    	cout<< a.arr[j][i]<<" ";
				//cout<<b.arr2[j][i]<< " ";
	}
	cout<<endl;
}
}		
};
	int main(){
		matrix1 c1;
			c1.setarr();
			c1.show1();
			matrix2 c2;
			c2.setarr();
			c2.show2();
			operation s;
			s.addmatrix(c1,c2);
			s.multiplymatrix(c1,c2);
			s.transposematrix(c1);
			return 0;		
	}
