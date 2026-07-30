#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>
using namespace std;

int main() {
    srand(time(0));

    int numQuestions;


    do {
        cout << "Enter number of questions (1 - 30): ";
        cin >> numQuestions;

        if (numQuestions <= 0 || numQuestions > 30) {
            cout << "Invalid Try again\n";
        }

    } while (numQuestions <= 0 || numQuestions > 30);


    vector<string> names;
    vector<int> scores;

    int playerTime;
    cout << "Enter time per player (seconds): ";
    cin >> playerTime;

    int numPlayers;
    cout << "Enter number of players: ";
    cin >> numPlayers;

    for (int i = 0; i < numPlayers; i++) {
        string name;
        cout << "Enter player " << i + 1 << " name: ";
        cin >> name;

        names.push_back(name);
        scores.push_back(0);
    }

    string questions[30] = {
        "1) 5+3?\nA)6 B)8 C)10",
        "2) Capital of France?\nA)London B)Paris C)Rome",
        "3) 2*6?\nA)10 B)12 C)14",
        "4) Sun rises from?\nA)West B)East C)North",
        "5) 10/2?\nA)3 B)5 C)8",
        "6) 3*3?\nA)6 B)9 C)12",
        "7) Water formula?\nA)CO2 B)H2O C)O2",
        "8) 7+2?\nA)8 B)9 C)10",
        "9) 9-4?\nA)3 B)5 C)6",
        "10) 6*2?\nA)10 B)12 C)14",
        "11) 8+1?\nA)7 B)8 C)9",
        "12) 5*5?\nA)20 B)25 C)30",
        "13) 4+6?\nA)10 B)11 C)12",
        "14) 3+7?\nA)9 B)10 C)11",
        "15) 2+2?\nA)3 B)4 C)5",
        "16) Sky color?\nA)Blue B)Green C)Red",
        "17) Fish lives?\nA)Air B)Water C)Land",
        "18) Opposite of hot?\nA)Cold B)Warm C)Dry",
        "19) Bird can?\nA)Fly B)Swim C)Crawl",
        "20) Earth is?\nA)Planet B)Star C)Moon",
        "21) Largest planet?\nA)Earth B)Mars C)Jupiter",
        "22) Gas we breathe?\nA)Oxygen B)CO2 C)Smoke",
        "23) Sun is?\nA)Planet B)Star C)Rock",
        "24) Night after?\nA)Morning B)Evening C)Noon",
        "25) Drink?\nA)Sand B)Water C)Smoke",
        "26) Fastest animal?\nA)Lion B)Tiger C)Cheetah",
        "27) 1+1?\nA)1 B)2 C)3",
        "28) 2+3?\nA)4 B)5 C)6",
        "29) 6+1?\nA)6 B)7 C)8",
        "30) 8-3?\nA)4 B)5 C)6"
    };

    char answers[30] = {
        'B','B','B','B','B','B','B','B','B','B',
        'C','B','A','B','B','A','B','A','A','A',
        'C','A','B','B','B','C','B','B','B','B'
    };

    for (int i = 0; i < names.size(); i++) {
        cout << "\n...... " << names[i] << " ......\n";
        cout << "You have " << playerTime << " seconds\n";

        time_t start = time(0);

        bool used[30] = {false};

        for (int q = 0; q < numQuestions; q++) {

            time_t now = time(0);
            if (difftime(now, start) >= playerTime) {
                cout << "\n  Time's up for " << names[i] << "\n";
                break;
            }

            int index;
            do {
                index = rand() % 30;
            } while (used[index]);

            used[index] = true;

            cout << "\n" << questions[index] << endl;

            char userAnswer;
            cout << "Your answer : ";
            cin >> userAnswer;

            if (toupper(userAnswer) == answers[index]) {
                cout << "Correct\n";
                scores[i]++;
            } else {
                cout << "Wrong\n";
            }
        }
    }


    for (int i = 0; i < names.size() - 1; i++) {
        for (int j = i + 1; j < names.size(); j++) {
            if (scores[j] > scores[i]) {
                swap(scores[i], scores[j]);
                swap(names[i], names[j]);
            }
        }
    }

    cout << "\n...... Ranking ......\n";
    for (int i = 0; i < names.size(); i++) {
        cout << i + 1 << ") " << names[i]
             << " : " << scores[i] << " points\n";
    }

    return 0;
}
