#include <iostream>
#include <queue>
#include <map>
#include <algorithm>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    long long N, K;
    if (!(cin >> N >> K)) {
        return 0;
    }

   
    priority_queue<long long> pq_gaps;
    
    map<long long, long long> freq_map;

    pq_gaps.push(N);
    freq_map[N]++; 

    long long last_gap1 = 0;
    long long last_gap2 = 0;

    for (long long i = 0; i < K; ++i) {
       
        while (true) {
            long long current_gap = pq_gaps.top();
            if (freq_map.count(current_gap) && freq_map[current_gap] > 0) {
                break;
            }
            pq_gaps.pop();
        }

        long long G = pq_gaps.top();
        pq_gaps.pop();
        freq_map[G]--;

        long long g1, g2;
        if (G % 2 == 0) {
            g1 = G / 2 - 1;
            g2 = G / 2;
        } else {
            g1 = (G - 1) / 2;
            g2 = (G - 1) / 2;
        }
        
        if (i == K - 1) {
            last_gap1 = min(g1, g2);
            last_gap2 = max(g1, g2);
            break;
        }

        if (g1 >= 0) {
            pq_gaps.push(g1);
            freq_map[g1]++;
        }
        if (g2 >= 0) {
            pq_gaps.push(g2);
            freq_map[g2]++;
        }
    }

    cout << last_gap1 << " " << last_gap2 << endl;

    return 0;
}
