#include <iostream>
using namespace std; 
int main() {
    
    long long N, M;

    
    if (!(cin >> N >> M)) { 
        return 1;
    }

 
    long long num_rectangles = (N * (N + 1) / 2) * (M * (M + 1) / 2);

    // Выводим результат
    cout << num_rectangles << endl; 
    return 0;
}

