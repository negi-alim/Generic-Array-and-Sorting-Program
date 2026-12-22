
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <sstream>

using namespace std;

template<class T>
class Array {
private:
    vector<T> data;

public:
    void push(T value);
    void arrange();
    void show();
};

// Validate input according to the selected data type.
template<class T>
bool parseInput(const string& input, T& value) {
    stringstream inputStream(input);

    inputStream >> value;

    if (inputStream.fail()) {
        return false;
    }

    inputStream >> ws;

    return inputStream.eof();
}

// Accept exactly one character.
bool parseInput(const string& input, char& value) {
    if (input.length() != 1) {
        return false;
    }

    value = input[0];
    return true;
}

// Accept any single-word string.
bool parseInput(const string& input, string& value) {
    value = input;
    return true;
}

// Read input repeatedly until a valid value is entered.
template<class T>
void getInput(T& value, string message) {
    string input;

    while (true) {
        cout << message;
        cin >> input;

        if (parseInput(input, value)) {
            break;
        }

        cout << "Invalid input. Please enter a valid value of the selected data type.\n";
    }
}

template<class U>
void shiftLeft(vector<U>& temporaryData, U newValue, int insertIndex) {

    // Increase the vector size by one to make room for the new value.
    temporaryData.resize(temporaryData.size() + 1);

    // Shift the existing elements one position to the right.
    for (int elementIndex = temporaryData.size() - 1; elementIndex > insertIndex; elementIndex--) {
        temporaryData[elementIndex] = temporaryData[elementIndex - 1];
    }

    // Insert the new value at the specified position.
    temporaryData[insertIndex] = newValue;
}

template<class T>
void Array<T>::push(T value) {
    data.push_back(value);
}

template<class T>
void Array<T>::arrange() {
    vector<T> temporaryData;

    // Insert each element into its appropriate position.
    for (int elementIndex = 0; elementIndex < data.size(); elementIndex++) {

        if (elementIndex == 0) {
            temporaryData.push_back(data[elementIndex]);
        }
        else {

            // Insert the value at the beginning if it is smaller
            // than or equal to the first element.
            if (data[elementIndex] <= temporaryData[0]) {
                shiftLeft<T>(temporaryData, data[elementIndex], 0);
            }
            else {
                int position;

                // Find the first element larger than the current value.
                for (position = 0; position < temporaryData.size(); position++) {

                    if (data[elementIndex] < temporaryData[position]) {
                        shiftLeft<T>(temporaryData, data[elementIndex], position);
                        break;
                    }
                }

                // Add the value to the end if no larger element was found.
                if (position == temporaryData.size()) {
                    temporaryData.push_back(data[elementIndex]);
                }
            }
        }
    }

    data.clear();

    // Copy the arranged elements back into the original vector.
    for (int elementIndex = 0; elementIndex < temporaryData.size(); elementIndex++) {
        data.push_back(temporaryData[elementIndex]);
    }
}

template<class T>
void Array<T>::show() {

    // Check whether the array contains any elements.
    if (data.empty()) {
        cout << "\nThere are no data to display.\n";
        return;
    }

    // Display all stored elements.
    cout << "\nStored data: ";
    for (int elementIndex = 0; elementIndex < data.size(); elementIndex++) {
        cout << data[elementIndex] << " ";
    }

    cout << endl;
}

template<class T>
void run(Array<T> array) {
    T newValue;
    int menuOption;

    while (1) {

        cout << "\n========== ARRAY MENU ==========\n"
             << "1) Add a new value\n"
             << "2) Arrange data in ascending order\n"
             << "3) Display stored data\n"
             << "4) Exit\n";

        getInput(menuOption, "Enter your choice (1-4): ");

        if (menuOption == 1) {
            getInput(newValue, "Enter the value to add: ");

            array.push(newValue);

            cout << "The value was added successfully.\n";
        }
        else if (menuOption == 2) {
            array.arrange();

            cout << "The data has been arranged in ascending order.\n";
        }
        else if (menuOption == 3) {
            array.show();
        }
        else if (menuOption == 4) {
            cout << "Exiting the program...\n";
            exit(0);
        }
        else {
            cout << "Invalid option. Please enter a number from 1 to 4.\n";
        }
    }
}

int main() {

    cout << "========== DATA TYPE SELECTION ==========\n"
         << "Choose the data type you want to store and sort:\n"
         << "1) Integer\n"
         << "2) Character\n"
         << "3) Float\n"
         << "4) String\n";

    int dataTypeOption;
    getInput(dataTypeOption, "Enter your choice (1-4): ");

    if (dataTypeOption == 1) {
        Array<int> array;
        run<int>(array);
    }
    else if (dataTypeOption == 2) {
        Array<char> array;
        run<char>(array);
    }
    else if (dataTypeOption == 3) {
        Array<float> array;
        run<float>(array);
    }
    else if (dataTypeOption == 4) {
        Array<string> array;
        run<string>(array);
    }
    else {
        cout << "Invalid data type option. Please restart the program and choose a number from 1 to 4.\n";
    }

    return 0;
}
