#include <iostream>
using namespace std;

int main() {
    int a = 21;
    int b = a / 2;

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < a; j++) {
            if (i == b && j == b) {
                cout << " @ ";
            }
            else if (
                (i == b - 1 && j == b) ||
                (i == b + 1 && j == b) ||
                (j == b - 1 && i == b) ||
                (j == b + 1 && i == b) ||
               
                (i == b - 1 && j == b - 1) ||
                (i == b - 1 && j == b + 1) ||
                (i == b + 1 && j == b - 1) ||
                (i == b + 1 && j == b + 1)) {
                cout << " + ";
            }
            else if (
                (i == b - 2 && j >= b - 1 && j <= b + 1) ||
                (i == b + 2 && j >= b - 1 && j <= b + 1) ||
                (j == b - 2 && i >= b - 1 && i <= b + 1) ||
                (j == b + 2 && i >= b - 1 && i <= b + 1)) {
                cout << " o ";
            }
            else if (
                (j == i) ||                                          
                (j == i + 1 && i % 6 == 2) ||                      
                (j == i - 1 && i % 6 == 4)) {            
                cout << " // ";
            }
            else {
                cout << "   ";
            }
        }
        cout << endl;
    }
}
