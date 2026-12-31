
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // Pattern 7: Upper pyramid
    for(int i = 1; i <= n; i++) {

        // Spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Stars
        for(int j = 1; j <= 2*i-1; j++) {
            cout << "*";
        }

        cout << endl;
    }

    // Pattern 8: Inverted pyramid
    for(int i = n; i >= 1; i--) {

        // Spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Stars
        for(int j = 1; j <= 2*i-1; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

