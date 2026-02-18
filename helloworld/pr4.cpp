#include <iostream>
#include <cmath>

using namespace std;
//4.1
int main2() {
    setlocale(LC_ALL, "rus");
    bool b1 = 0;
    double a, b, ab, h, r, s1, s2, s3;
    cout<<"Введите ширину и высоту прямоугольника"<<endl;
    while (b1 != 1) {
        if (!(cin>>a>>b)) {
            cin.clear();
            cin.ignore();
            cout<<"Введите ширину и высоту прямоугольника"<<endl;
        } else {
            b1 = 1;
        }
    }
    cout<<"Введите основание и высоту треугольника"<<endl;
    b1 = 0;
    while (b1 != 1) {
        if (!(cin>>ab>>h)) {
            cin.clear();
            cin.ignore();
            cout<<"Введите основание и высоту треугольника"<<endl;
        } else {
            b1 = 1;
        }
    }
    cout<<"Введите радиус круга"<<endl;
    b1 = 0;
    while (b1 != 1) {
        if (!(cin>>r)){
            cin.clear();
            cin.ignore();
            cout<<"Введите радиус треугольника"<<endl;
        } else {
            b1 = 1;
        }
    }
    s1 = a * b;
    s2 = ab * h / 2;
    s3 = M_PI * r * r;
    cout<<"Площадь прямоугольника = "<<s1<<endl;
    cout<<"Площадь треугольника = "<<s2<<endl;
    cout<<"Площадь круга = "<<s3<<endl;

    return 0;
}
//4.2
int main() {
    setlocale(LC_ALL, "rus");

    int rows = 13;
    int cols = 38;

    int canton_height = 7;
    int canton_width = 12;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            
            if (i < canton_height && j < canton_width) {
            
                if ((i % 2 == 0 && j % 2 == 0) || (i % 2 != 0 && j % 2 != 0)) {
                    cout << "*";
                } else {
                    cout << " ";
                }
            } 
            
            else {
            
                if (i % 2 == 0) {
                    cout << "#"; 
                } 
                
                else {
                    cout << " ";
                }
            }
        }
        cout << endl;
    }

    return 0;
}

int main1() {
    setlocale(LC_ALL, "rus");

    return 0;
}