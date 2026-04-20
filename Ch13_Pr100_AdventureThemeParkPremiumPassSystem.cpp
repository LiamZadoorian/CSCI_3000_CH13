#include <iostream>
#include <string>
using namespace std;

class Visitor {
	private:
		int visitorID;
		string visitorCity;

	public:
		void setVisitorID(int id) {
			visitorID = id;
		};

		int getVisitorID() {
			return visitorID;
		};

		void setCity(string city) {
			visitorCity = city;
		};

		string getCity() {
			return visitorCity;
		};
};

class PremiumVisitor : public Visitor {
	private:
		string name;
		string passType;
		int ridesSelected;
		int guestCount;
		double totalSpend;
		string lockerRequired;

	public:
		void setPremiumDetails(string visitorName, string type, int rides, int guests, double spend, string locker) {
			name = visitorName;
			passType = type;
			ridesSelected = rides;
			guestCount = guests;
			totalSpend = spend;
			lockerRequired = locker;
		};

		string getLoungeAccess() {
			if(guestCount > 3) {
				return "Eligible";
			} 
			else {
				return "Not Eligible";
			}
		};

		string getFoodCoupon() {
			if (totalSpend > 3000) {
				return "Eligible";
			} 
			else {
				return "Not Eligible";
			}
		};

		string getVisitorCategory() {
			if (passType == "Gold" || passType == "Platinum") {
				return "Premium Fast Track";
			}
			else {
				return "Standard Premium";
			}
		}

		void displayPremiumPass() {
			cout << "****************************************" << endl;
			cout << "         Adventure Park Premium Pass" << endl;
			cout << "****************************************" << endl;
			cout << "Visitor Name         : " << name << endl;
			cout << "Visitor ID           : " << getVisitorID() << endl;
			cout << "Visitor City         : " << getCity() << endl;
			cout << "Pass Type            : " << passType << endl;
			cout << "Rides Selected       : " << ridesSelected << endl;
			cout << "Guest Count          : " << guestCount << endl;
			cout << "Total Spent          : $" << totalSpend << endl;
			cout << "Locker Required      : " << lockerRequired << endl;
			cout << "Lounge Access        : " << getLoungeAccess() << endl;
			cout << "Food Coupon          : " << getFoodCoupon() << endl;
			cout << "Visitor Category     : " << getVisitorCategory() << endl;
			cout << "Reminder             : Please arrive 30 minutes early" << endl;
			cout << "****************************************" << endl;
		}
};

int main()
{
	PremiumVisitor visitor1;

	string inputName, inputCity, inputPassType, inputLocker;
	int inputID, inputRides, inputGuests;
	double inputSpend;

	cout << "Enter Visitor Name: ";
	getline(cin, inputName);

	cout << "Enter Visitor ID: ";
	cin >> inputID;
	cin.ignore();

	cout << "Enter Visitor City: ";
	getline(cin, inputCity);

	cout << "Enter Pass Type: ";
	getline(cin, inputPassType);

	cout << "Enter Number of Rides Selected: ";
	cin >> inputRides;

	cout << "Enter Number of Guests: ";
	cin >> inputGuests;

	cout << "Enter Total Spent: ";
	cin >> inputSpend;
	cin.ignore();

	cout << "Is Locker Required (Yes/No): ";
	getline(cin, inputLocker);

	visitor1.setVisitorID(inputID);
	visitor1.setCity(inputCity);
	visitor1.setPremiumDetails(inputName, inputPassType, inputRides, inputGuests, inputSpend, inputLocker);

	visitor1.displayPremiumPass();

	return 0;
}