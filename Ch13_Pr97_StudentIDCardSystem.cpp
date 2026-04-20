#include <iostream>
#include <string>
using namespace std;

class Person{
	private:
		int age;
	public:
		void setAge(int a){
			age = a;
		}
		int getAge(){
			return age;
		}
};

class Student: public Person{
	private:
		string name;
	public:
		void setName(string n){
			name = n;
		}
		void display(){
			cout << "\n- - - Student ID Card - - -" << endl;
			cout << "Name: " << name << endl;
			cout << "Age: " << getAge() << endl;
			cout << "Status: Active Student" << endl;
		}
};

int main()
{
	Student student1;
	string inputName;
	int inputAge;

	cout << "Enter student's name: ";
	getline(cin, inputName);

	cout << "Enter student's age: ";
	cin >> inputAge;

	student1.setName(inputName);
	student1.setAge(inputAge);

	student1.display();

	return 0;

}