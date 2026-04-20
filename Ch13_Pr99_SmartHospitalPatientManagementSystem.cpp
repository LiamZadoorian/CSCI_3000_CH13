#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    int age;
    string gender;

public:
    void setAge(int a) {
        age = a;
    };

    int getAge() {
        return age;
    }

    void setGender(string g) {
        gender = g;
    }

    string getGender() {
        return gender;
    }
};

class Patient : public Person {
    private:
        string name;
        string disease;
        string doctor;
        int roomNumber;
        int daysAdmitted;
        double billAmount;

    public:
        void setPatientDetails(string n, string dis, string doc, int room, int days, double bill) {
			name = n;
			disease = dis;
			doctor = doc;
			roomNumber = room;
			daysAdmitted = days;
            billAmount = bill;
		}

        string getAdmissionType() {
			if (daysAdmitted > 7) {
				return "Long-term";
			} 
            else {
				return "Short-term";
			}
		}

        string getBillStatus() {
            if (billAmount >= 5000) {
                return "High Bill Case";
            }
            else {
				return "Normal Bill Case";
			}
        }

        void display() {
            cout << "========================================" << endl;
            cout << "         SMART HOSPITAL RECORD" << endl;
            cout << "========================================" << endl;
            cout << "Patient Name      : " << name << endl;
            cout << "Age               : " << getAge() << endl;
            cout << "Gender            : " << getGender() << endl;
            cout << "Disease           : " << disease << endl;
            cout << "Doctor Assigned   : " << doctor << endl;
            cout << "Room Number       : " << roomNumber << endl;
            cout << "Days Admitted     : " << daysAdmitted << endl;
            cout << "Bill Amount       : $" << billAmount << endl;
            cout << "Admission Type    : " << getAdmissionType() << endl;
            cout << "Bill Status       : " << getBillStatus() << endl;
            cout << "Advice            : Patient needs continous monitoring" << endl;
            cout << "========================================" << endl;
        }
};

int main()
{
    Patient patient1;

    string inputName, inputDisease, inputDoctor, inputGender;
    int inputAge, inputRoom, inputDays;
    double inputBill;

    cout << "Enter Patient Name: ";
    getline(cin, inputName);

    cout << "Enter Age: ";
    cin >> inputAge;
    cin.ignore();

    cout << "Enter Gender: ";
    getline(cin, inputGender);

    cout << "Enter Disease: ";
    getline(cin, inputDisease);

    cout << "Enter Doctor Name: ";
    getline(cin, inputDoctor);

    cout << "Enter Room Number: ";
    cin >> inputRoom;

    cout << "Enter Days Admitted: ";
    cin >> inputDays;

    cout << "Enter Bill Amount: ";
    cin >> inputBill;

    patient1.setAge(inputAge);
    patient1.setGender(inputGender);
    patient1.setPatientDetails(inputName, inputDisease, inputDoctor, inputRoom, inputDays, inputBill);

    patient1.display();

    return 0;
}