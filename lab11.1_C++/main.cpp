#include <iostream>
#include "functions.h" 

using namespace std;

int main() {
    system("chcp 1251 > nul");

    const char* fName = "t.txt";

    CreateFile(fName);

    // пошук
    bool result = FileContainsPairSQorQS(fName);

    // Виведення результату
    cout << "\n---------------- Result ----------------" << endl;
    if (result) {
        cout << " Так у файлі є пара SQ або QS" << endl;
        cout << "(Yes! The file contains 'SQ' or 'QS' pair.)" << endl;
    }
    else {
        cout << "Ні у файлі немає пари SQ або QS." << endl;
        cout << "(No. The file does not contain such pair.)" << endl;
    }
    cout << "----------------------------------------" << endl;

    return 0;
}