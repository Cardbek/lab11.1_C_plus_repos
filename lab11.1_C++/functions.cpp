#include <iostream>
#include <fstream>
#include "functions.h"

using namespace std;

void CreateFile(const char* fileName) {
    ofstream file(fileName);
    if (file.is_open()) {
        file << "This is a test text.\n";
        file << "123SQ123.\n";
        file << "End of file.";
        file.close();
        cout << "System: File '" << fileName << "' created successfully." << endl;
    }
    else {
        cerr << "System Error: Could not create file!" << endl;
    }
}

bool FileContainsPairSQorQS(const char* fileName) {
    ifstream file(fileName);

    if (!file.is_open()) {
        cerr << "System Error: Could not open file for reading." << endl;
        return false;
    }

    char prevChar;
    char currChar;


    // noskipws , щоб не пропускали пробіли ( "S Q" - це не пара)
    if (!(file >> noskipws >> prevChar)) {
        file.close();
        return false;
    }

    // Читаємо файл посимвольно
    while (file >> noskipws >> currChar) {
        // Перевірка на SQ або QS
        if ((prevChar == 'S' && currChar == 'Q') ||
            (prevChar == 'Q' && currChar == 'S')) {

            file.close();
            return true; // Знайшли
        }

        // Зсув для наступної ітерації
        prevChar = currChar;
    }

    file.close();
    return false; // Не знайшли
}