#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    vector<vector<int>> A = {
        {5, 2, 0, 10},
        {3, 5, 2, 5},
        {20, 0, 0, 0}
    };

    vector<vector<double>> B = {
        {1.20, 0.50},
        {2.80, 0.40},
        {5.00, 1.00},
        {2.00, 1.50}
    };

    int rowsA = A.size();
    int colsA = A[0].size();
    int rowsB = B.size();
    int colsB = B[0].size();

    if (colsA != rowsB) {
        cerr << "Невозможно умножить матрицы. Количество столбцов A должно быть равно количеству строк B." << endl;
        return 1;
    }

    vector<vector<double>> C(rowsA, vector<double>(colsB, 0.0));

    for (int i = 0; i < rowsA; ++i) {
        for (int j = 0; j < colsB; ++j) {
            for (int k = 0; k < colsA; ++k) {
                C[i][j] += static_cast<double>(A[i][k]) * B[k][j];
            }
        }
    }

    cout << "Матрица C (результат A * B):" << endl;
    cout << "------------------------------------------" << endl;
    cout << "Продавец | Выручка | Комиссионные" << endl;
    cout << "------------------------------------------" << endl;
    for (int i = 0; i < rowsA; ++i) {
        cout << fixed << setprecision(2);
        cout << i + 1 << "        | " << C[i][0] << "  | " << C[i][1] << endl;
    }
    cout << "------------------------------------------" << endl;
    cout << endl;

    double maxRevenue = C[0][0];
    int sellerMaxRevenue = 1;
    double minRevenue = C[0][0];
    int sellerMinRevenue = 1;

    double maxCommission = C[0][1];
    int sellerMaxCommission = 1;
    double minCommission = C[0][1];
    int sellerMinCommission = 1;

    double totalRevenue = 0.0;
    double totalCommission = 0.0;
    
    
    for (int i = 0; i < rowsA; ++i) {
        if (C[i][0] > maxRevenue) {
            maxRevenue = C[i][0];
            sellerMaxRevenue = i + 1;
        }
        if (C[i][0] < minRevenue) {
            minRevenue = C[i][0];
            sellerMinRevenue = i + 1;
        }
        if (C[i][1] > maxCommission) {
            maxCommission = C[i][1];
            sellerMaxCommission = i + 1;
        }
        if (C[i][1] < minCommission) {
            minCommission = C[i][1];
            sellerMinCommission = i + 1;
        }

        totalRevenue += C[i][0];
        totalCommission += C[i][1];
    }

    cout << fixed << setprecision(2);
    cout << "1) Больше всего денег выручил продавец " << sellerMaxRevenue << " (" << maxRevenue << "), меньше всего - продавец " << sellerMinRevenue << " (" << minRevenue << ")." << endl;
    cout << "2) Наибольшие комиссионные получил продавец " << sellerMaxCommission << " (" << maxCommission << "), наименьшие - продавец " << sellerMinCommission << " (" << minCommission << ")." << endl;
    cout << "3) Общая сумма денег, вырученных за проданные товары: " << totalRevenue << "." << endl;
    cout << "4) Всего комиссионных получили продавцы: " << totalCommission << "." << endl;
    cout << "5) Общая сумма денег, прошедших через руки продавцов (выручка + комиссионные): " << totalRevenue + totalCommission << "." << endl;

    return 0;
}
