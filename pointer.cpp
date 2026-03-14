#include<iostream>
using namespace std;
class student
{
	string name;
	int roll_no,mark;
	public:
	void input(string name,int roll_no,int mark)
	{
		this->name=name;
		this->roll_no=roll_no;
		this->mark=mark;
	}
	void display()
	{
		cout<<roll_no<<"  "<<name<<"    "<<mark<<"    "<<endl;
	}
};
int main()
{
	//student s;
	student *ptr= new student;
	ptr->input("dipu",4,56);
	(*ptr).display();
}