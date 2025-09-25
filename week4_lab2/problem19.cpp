#include <iostream>
using namespace std;
int main() {

    int c;
    cin >> c;
    if (c > 0 && c <= 20 ) {
        switch(c) {
            case 1:
                cout<<3500;
                break;
            case 2: case 3:
                cout<<5500;
                break;
            case 4 ... 10:
                cout<<8500;
                break;
                case 11 ... 20:
                cout<<10500;
                break;


        }
    } else if (c < 0) {
        cout<<"Invalid intput";
    } else {
        cout<<"The package cannot be shipped";
    }
}
