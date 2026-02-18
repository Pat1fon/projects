#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
#include <cctype>
#include <iomanip>

using namespace std;

// --- Вспомогательные функции для работы с символами и значениями ---

// Преобразует символ (0-9, A-Z) в его целочисленное значение (0-35)
int charToVal(char c) {
    if (isdigit(c)) {
        return c - '0';
    } else {
        // Учитываем как заглавные, так и строчные буквы
        return toupper(c) - 'A' + 10;
    }
}

// Преобразует целочисленное значение (0-35) в символ (0-9, A-Z)
char valToChar(int v) {
    if (v >= 0 && v <= 9) {
        return v + '0';
    } else {
        return v - 10 + 'A'; // Используем заглавные буквы
    }
}

// --- Основные функции конвертации ---

// Шаг 1: Конвертация из произвольной системы счисления в десятичную
long long toDecimal(const string& num_str, int base_from) {
    long long decimal_val = 0;
    int power = 0;
    // Идем по строке справа налево
    for (int i = num_str.length() - 1; i >= 0; --i) {
        int digit_val = charToVal(num_str[i]);
        if (digit_val >= base_from) {
            // Ошибка: символ недопустим для данного основания
            throw invalid_argument("Некорректный символ для заданного основания.");
        }
        decimal_val += digit_val * pow(base_from, power);
        power++;
    }
    return decimal_val;
}

// Шаг 2: Конвертация из десятичной системы счисления в произвольную
string fromDecimal(long long decimal_val, int base_to) {
    if (decimal_val == 0) return "0";

    string result = "";
    while (decimal_val > 0) {
        int remainder = decimal_val % base_to;
        result += valToChar(remainder);
        decimal_val /= base_to;
    }
    // Результат собирается в обратном порядке, поэтому нужно его инвертировать
    reverse(result.begin(), result.end());
    return result;
}

int main() {
    string input_num_str;
    int base_from, base_to;

    cout << "Введите исходное число: ";
    cin >> input_num_str;

    cout << "Введите исходное основание системы счисления (2-36): ";
    cin >> base_from;

    cout << "Введите новое основание системы счисления (2-36): ";
    cin >> base_to;

    if (base_from < 2 || base_from > 36 || base_to < 2 || base_to > 36) {
        cerr << "Ошибка: Основание системы счисления должно быть в диапазоне от 2 до 36." << endl;
        return 1;
    }
    
    try {
        // Конвертируем сначала в десятичное представление
        long long decimal_result = toDecimal(input_num_str, base_from);
        
        // Затем конвертируем из десятичного в новое основание
        string final_result = fromDecimal(decimal_result, base_to);

        cout << "--- Результат ---" << endl;
        cout << "Исходное число (" << base_from << "): " << input_num_str << endl;
        cout << "Результат (" << base_to << "): " << final_result << endl;
        
        // Пример из задания для проверки:
        // Ввод: 112D, 16, 8. Десятичный эквивалент 4397. Результат 10455.

    } catch (const invalid_argument& e) {
        cerr << "Ошибка: " << e.what() << endl;
        return 1;
    } catch (...) {
        cerr << "Произошла неизвестная ошибка при конвертации." << endl;
        return 1;
    }


    return 0;
}
