#include <iostream>
using namespace std;

// Function to calculate number of 1's
int calculate_vrc(string val) {
    int a = 0;
    for (char c : val) {
        if (c == '1') a++;
    }
    return a;
}

int main() {
    int n, rows;
    cout << "Enter 0 for ODD parity\nEnter 1 for EVEN parity\n";
    cin >> n;

    cout << "Enter number of data words: ";
    cin >> rows;

    vector<string> val(rows);
    cout << "Enter data words (in binary):\n";
    for (int i = 0; i < rows; i++) {
        cin >> val[i];
    }

    cout << "\nCodewords with parity:\n";
    for (int i = 0; i < rows; i++) {
        int res = calculate_vrc(val[i]);

        if (n == 1) { // EVEN parity
            if (res % 2 == 0)
                val[i].append("0");
            else
                val[i].append("1");
        } else { // ODD parity
            if (res % 2 == 0)
                val[i].append("1");
            else
                val[i].append("0");
        }

        cout << val[i] << "\n";
    }

    return 0;
}
