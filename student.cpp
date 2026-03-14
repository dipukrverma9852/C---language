#include<iostream>
using namespace std;
class student
{
	string name;
	int a,roll_no;
	char n;
	public:
	student()
	{
	cout<<"enter the no of student";
	cin>>a;
	};
	void input_data()
	{
		int i;
		for(i=0;i<a;i++) 
		{
			cout<<i<<"enter the name"<<endl;
			cin>>name;
			cout<<i<<"entrer the roll no:"<<endl;
			cin>> roll_no;
			cout << i <<"enter the grad:'"<<endl;
			cin>>n;
		}
	}
	void display()
	{
		int i;
		cout<<"No"<<"  "<<"Roll No:"<<"  "<<"Name"<<"  "<<"Grade"<<endl;
		for(i=0;i<a;i++)
		{
			cout<<i<<"  "<<roll_no<<"  "<<name<<"  "<<n<<endl;
		}
	}
};
int main()
{
	student s;
	s.input_data();
	s.display();
}