#include "lab11_1.h"

void CreateTestFile(const string& filename) {
    ofstream fout(filename);
    if (!fout) {
        cerr << "Error creating file!" << endl;
        return;
    }
    fout << "Hello, world! This is a test,- checking for comma-dash.\n";
    fout << "Another line,- with more symbols,- and text.\n";
    fout << "Just a comma, and a dash - separated.\n";
    fout.close();
    cout << "Test file '" << filename << "' created." << endl;
}

int CountCommaDash(const string& filename) {
    ifstream fin(filename);
    if (!fin) {
        cerr << "Error opening file '" << filename << "'!" << endl;
        return -1;
    }

    char prev, curr;
    int count = 0;

    if (!fin.get(prev)) return 0;

    while (fin.get(curr)) {
        if (prev == ',' && curr == '-') {
            count++;
        }
        prev = curr;
    }

    fin.close();
    return count;
}