#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

void findWordInFile(const string& filename, const string& searchWord) {
    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Ошибка: Не удалось открыть файл " << filename << endl;
        return;
    }

    string line;
    int lineNumber = 0;
    bool found = false;

    cout << "Ищем слово \"" << searchWord << "\" в файле \"" << filename << "\"..." << endl;

    // Читаем файл построчно
    while (getline(file, line)) {
        lineNumber++;
        // Используем string::find для поиска подстроки
        if (line.find(searchWord) != string::npos) {
            cout << "Найдено на строке " << lineNumber << ": " << line << endl;
            found = true;
        }
    }

    file.close();

    if (!found) {
        cout << "Слово \"" << searchWord << "\" не найдено в файле." << endl;
    }
}

int main() {
    string filename = "input.txt";
    string wordToFind;

    cout << "Введите слово для поиска: ";
    cin >> wordToFind;

    findWordInFile(filename, wordToFind);

    return 0;
}
