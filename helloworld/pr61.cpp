#include <iostream>
#include <algorithm> 
using namespace std; 

int main() {
    
    long long A, B, C;

    if (!(cin >> A >> B >> C)) { 
        return 1;
    }

    
    long long max_n = (C - A) / B;

    // Выводим результат
    cout << max_n << endl; 
    return 0;
}
