#include <iostream>
#include <string>
#include <unordered_map>
#include <iomanip>

using namespace std;

// Функция для получения целочисленного значения римского символа
int romanCharToInt(char romanChar) {
    switch (romanChar) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0; // Для некорректных символов
    }
}

// Функция для декодирования всей римской записи в целое число
int decodeRoman(const string& s) {
    int total = 0;
    int n = s.length();

    // Итерация по строке слева направо
    for (int i = 0; i < n; ++i) {
        int currentVal = romanCharToInt(s[i]);

        // Если текущий символ меньше следующего, это случай вычитания (например, IV, IX)
        if (i + 1 < n && currentVal < romanCharToInt(s[i + 1])) {
            total -= currentVal; // Вычитаем текущее значение
        } else {
            total += currentVal; // Иначе добавляем
        }
    }

    return total;
}

int main() {
    string romanInput;
    
    cout << "Введите римское число (используйте заглавные буквы I, V, X, L, C, D, M): ";
    if (!(cin >> romanInput)) {
        cerr << "Ошибка ввода." << endl;
        return 1;
    }

    int decimalOutput = decodeRoman(romanInput);

    if (decimalOutput == 0) {
        cout << "Введено некорректное римское число или пустая строка." << endl;
    } else {
        cout << "Десятичное представление: " << decimalOutput << endl;
    }

    return 0;
}
