#include "lab11_1.h"

int main() {
    string fname;
    cout << "Enter filename (e.g., text.txt): ";
    cin >> fname;

    //CreateTestFile(fname);

    int result = CountCommaDash(fname);

    if (result != -1) {
        cout << "Number of occurrences of \",-\": " << result << endl;
    }

    return 0;
}