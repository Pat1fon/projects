#include <iostream>
#include <vector>
using namespace std;
vector<int> generate_prn(long long m, long long c, int start_s, int count) {
    vector<int> numbers;
    long long current_s = start_s;
    for (int i = 0; i < count; ++i) {
        current_s = (m * current_s + i) % c;
        numbers.push_back(current_s);
    }
    return numbers;
}


int main() {
    setlocale(LC_ALL, "rus");
    long long m1 = 37;
    long long c1 = 64;
    int s0 = 0;
    int num_count = 13; 

    vector<int> numbers1 = generate_prn(m1, c1, s0, num_count);

    cout << "Результаты для Варианта I (m=37, c=64):" << endl;
    for (size_t k = 3; k < numbers1.size(); ++k) {
        cout << "s_" << k - 2 << " = " << numbers1[k] << endl;
    }

    long long m2 = 25173;
    long long c2 = 65537;
    s0 = 0; 
    num_count = 13;

    vector<int> numbers2 = generate_prn(m2, c2, s0, num_count);

    cout << "\nРезультаты для Варианта II (m=25173, c=65537):" << endl;
    for (size_t k = 3; k < numbers2.size(); ++k) {
        cout << "s_" << k - 2 << " = " << numbers2[k] << endl;
}

    return 0;
}