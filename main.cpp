#include <iostream>
#include <limits>
using namespace std;

int check_input(int& n) {

    while (!(cin >> n)) {
        cout << "Invalid input. Please enter an integer: ";
        cin.clear(); // clear error flags
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
    }
    return n;
}

int main() {
    int min = 0;
    int n;

    cout << "How many numbers do you want to enter?: ";
    check_input(n); // read safely

    int* ptr = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        check_input(ptr[i]); // safely read each element
    }

    min = ptr[0];
    for (int i = 1; i < n; i++) {
        if (ptr[i] < min)
            min = ptr[i];
    }

    cout << "The minimum number is: " << min << endl;
    cin.ignore();

    delete[] ptr;

    cout << "Press Enter to exit..." << endl;
    cin.get(); // Reads a single character (including the newline from pressing Enter)

    return 0; // Indicates successful program execution
}
