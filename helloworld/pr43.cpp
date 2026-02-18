#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    const int width = 80;
    const int height = 21;

    const double min_x = 0;
    const double max_x = 2 * M_PI;

    const double scale_x = width / (max_x - min_x);
    const double scale_y = (height - 1) / 2.0;

    vector<vector<char>> graph(height, vector<char>(width, ' '));

    
    for (int j = 0; j < width; ++j) {
        graph[height / 2][j] = '-'; 
    for (int i = 0; i < height; ++i) {
        graph[i][0] = '|'; 
    }
    graph[height / 2][0] = '+'; 
    for (int j = 0; j < width; ++j) {
        double x = min_x + (static_cast<double>(j) / width) * (max_x - min_x);
        double y = sin(x);

        int i = static_cast<int>(round((1 - y) * scale_y));

        if (i >= 0 && i < height) {
            if (fabs(y - 1.0) < 0.0005) { 
                graph[i][j] = 'o';
            } else {
                graph[i][j] = 'o'; 
            }
        }
    }

    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            cout << graph[i][j];
        }
        cout << endl;
    }

    cout << "\nГрафик y = sin(x), x от 0 до 2*pi\n";

    return 0;
}}
