#include <iostream>
#include <string>
using namespace std;

class Game {
    private:
        int score;

    public:
        void setScore(int s) {
			score = s;
		}
        int getScore() {
			return score;
		}
};

class Player : public Game {
private:
	string name;

public:
	void setName(string n) {
		name = n;
	}

	void display() {
		cout << "----- Game Results -----" << endl;
		cout << "Player: " << name << endl;
		cout << "Score: " << getScore() << endl;

		if (getScore() >= 80) {
			cout << "Level: Winner Zone" << endl;
		}
		else {
			cout << "Level: Keep Practicing!" << endl;
		}
	}
};

int main()
{
	Player player1;
	string playerName;
	int playerScore;

	cout << "Enter player name: ";
	getline(cin, playerName);

	cout << "Enter player score: ";
	cin >> playerScore;

	player1.setName(playerName);
	player1.setScore(playerScore);

	player1.display();

	return 0;
}