#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <iterator>
#include <iomanip>

using namespace std;

void sortWordsInFile(const string& inputFilename, const string& outputFilename) {
    ifstream inFile(inputFilename);
    if (!inFile.is_open()) {
        cerr << "Ошибка: Не удалось открыть входной файл " << inputFilename << endl;
        return;
    }

    vector<string> words;
    string word;

    // Читаем слова из файла, используя оператор >> (он автоматически обрабатывает пробелы)
    while (inFile >> word) {
        // Опционально: очищаем слово от знаков препинания для более точной сортировки
        string cleanedWord;
        for (char c : word) {
            if (isalnum(c)) {
                cleanedWord += tolower(c); // Приводим к нижнему регистру для сортировки
            }
        }
        if (!cleanedWord.empty()) {
            words.push_back(cleanedWord);
        }
    }
    inFile.close();

    if (words.empty()) {
        cout << "Входной файл пуст или не содержит слов." << endl;
        return;
    }

    // Сортируем слова в векторе
    sort(words.begin(), words.end());

    // Записываем отсортированные слова в выходной файл
    ofstream outFile(outputFilename);
    if (!outFile.is_open()) {
        cerr << "Ошибка: Не удалось создать выходной файл " << outputFilename << endl;
        return;
    }

    for (size_t i = 0; i < words.size(); ++i) {
        outFile << words[i];
        // Добавляем пробел между словами, кроме последнего
        if (i < words.size() - 1) {
            outFile << " ";
        }
    }
    outFile.close();

    cout << "Слова успешно отсортированы и записаны в файл " << outputFilename << endl;
}

int main() {
    string inputFilename = "input.txt";
    string outputFilename = "output_sorted.txt";

    sortWordsInFile(inputFilename, outputFilename);

    return 0;
}
