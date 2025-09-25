#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(NULL));


    int cardNumber = rand() % 52;


    int rankNumber = cardNumber % 13;


    int suitNumber = cardNumber / 13;

    cout << "Your card is: ";


    switch (rankNumber) {
        case 0: cout << "Ace"; break;
        case 10: cout << "Jack"; break;
        case 11: cout << "Queen"; break;
        case 12: cout << "King"; break;
        default: cout << rankNumber + 1;
    }

    cout << " of ";


    switch (suitNumber) {
        case 0: cout << "Clubs"; break;
        case 1: cout << "Diamonds"; break;
        case 2: cout << "Hearts"; break;
        case 3: cout << "Spades"; break;
    }

    cout << endl;

    return 0;
}