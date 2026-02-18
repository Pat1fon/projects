#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

int main() {
    int N; 
    if (!(cin >> N)) {
        return 0;
    }

    vector<bool> is_free(55, false); 

    for (int i = 0; i < N; ++i) {
        int seat_num;
        cin >> seat_num;
        if (seat_num >= 1 && seat_num <= 54) {
            is_free[seat_num] = true; 
        }
    }

    vector<bool> coupe_fully_free(10, false); 

    for (int coupe_num = 1; coupe_num <= 9; ++coupe_num) {

        int start_main = 4 * (coupe_num - 1) + 1;
        
        
        int side_seat_base = 56 - (2 * coupe_num); 
        int side_seat_one = side_seat_base - 1; 
        int side_seat_two = side_seat_base;     

        bool all_seats_free = true;
        
        for (int i = 0; i < 4; ++i) {
            if (!is_free[start_main + i]) {
                all_seats_free = false;
                break;
            }
        }

        if (all_seats_free && !is_free[side_seat_one]) {
            all_seats_free = false;
        }
        if (all_seats_free && !is_free[side_seat_two]) {
            all_seats_free = false;
        }

        coupe_fully_free[coupe_num] = all_seats_free;
    }

    int max_consecutive_free = 0;
    int current_consecutive = 0;

    for (int coupe_num = 1; coupe_num <= 9; ++coupe_num) {
        if (coupe_fully_free[coupe_num]) {
            current_consecutive++;
        } else {
            max_consecutive_free = max(max_consecutive_free, current_consecutive);
            current_consecutive = 0;
        }
    }
    max_consecutive_free = max(max_consecutive_free, current_consecutive);

    // Выводим результат
    cout << max_consecutive_free << endl;

    return 0;
}
