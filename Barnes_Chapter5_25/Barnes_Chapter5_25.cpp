// Barnes_Chapter5_25.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Blake Barnes
// This program takes students names from a file and outputs them in order.
// One fun thing I learned this week is for loop which I like the best.
// The challenge I faced was using the do while loop. It was a struggle for me to understand in the beginning.

int main() {
    string filename;
    ifstream inputFile;
    string name;
    string firstName;
    string lastName;
    string frontName;
    string endName;

    // Displays the title for the output screen
    cout << "Student Line-Up Program" << endl;
    cout << "========================" << endl;

    // Prompts the user for the filename
    while (true) {
        cout << "Enter the filename: ";
        getline(cin, filename);

        if (filename.empty()) {
            cout << "Error: Filename cannot be empty. Please try again." << endl;
            continue;
        }

        inputFile.open(filename);

        if (inputFile.is_open()) {
            break;
        }
        else {
            cout << "Error: File does not exist. Please try again." << endl;
        }
    }

    // Variables to track the first and last names alphabetically
    bool firstEntry = true;

    // Reads names from the file and determine front line and end of line names
    while (getline(inputFile, name)) {
        if (firstEntry) {
            frontName = endName = name;
            firstEntry = false;
        }
        else {
            if (name < frontName) {
                frontName = name;
            }
            if (name > endName) {
                endName = name;
            }
        }
    }

    // Closes the file
    inputFile.close();

    // Displays the results
    cout << "\nNames in alphabetical order:" << endl;
    cout << "First in line: " << frontName << endl;
    cout << "Last in line: " << endName << endl;

    return 0;
}
