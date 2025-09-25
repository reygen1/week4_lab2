#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    string input;
    cout << "Enter your guess (even or odd): ";
    cin >> input;

    srand((unsigned)time(NULL));
    int ran = rand();


    string correct_answer = (ran % 2 == 0) ? "even" : "odd";

    if (correct_answer == input) {
        cout << "correct" << endl;
    } else {
        cout << "wrong" << endl;
    }

    cout << "The number was: " << ran << endl;

    return 0;
}