#include <iostream>
using namespace std; 

int main() {
    
    long long M;

    if (!(cin >> M)) {
        return 1;
    }

    
    long long max_y = M / 4;
    bool found = false;
    long long x = 0;
    long long y = 0;

    for (long long current_y = max_y; current_y >= 0; --current_y) {
        long long remaining_blades = M - 4 * current_y;

        if (remaining_blades % 3 == 0) {
            x = remaining_blades / 3;
            y = current_y;
            found = true;
            break; 
        }
    }

    // Выводим результат
    if (found) {
        cout << x << " " << y << endl; 
    } else {
        
        cout << 0 << " " << 0 << endl;
    }

    return 0;
}
