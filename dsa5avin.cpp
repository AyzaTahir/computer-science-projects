#include<iostraem>
using namespace std;
int size;
char stack[size];
int top=-1;
void  push(char c)
{
	if(top=size-1){
		stack[top++]=c;
	}
}
void  pop(char c)
{
	if(top=-1){
		stack[top++]=c;
	}
}
