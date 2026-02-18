#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
#include <algorithm>
#include <list>
using namespace std;
//#3.1
int main31() {
    setlocale(LC_ALL, "rus");
    int i;
    string x, y;
    cout<<"Введите содержимое текстового файла"<<endl;
    getline(cin, x);

    ofstream v("1.txt");
    v<<x;
    v.close();
    
    ifstream z("1.txt");
    getline(z, y);
    z.close();
    cout<<"Создан файл 1.txt:"<<endl;
    cout<<y<<endl;
    return 0;
}
//#3.2
int main32() {

    setlocale(LC_ALL, "rus");
    int i;
    string x, y, ans;
    cout<<"Введите текст"<<endl;
    getline(cin, x);

    ofstream file("2.txt");
    file<<x;
    file.close();

    ifstream out("2.txt");
    getline(out,y);
    out.close();

    for (i = 0; i < y.size(); i++){
        if (((y[i] >= 0) && (y[i] < 48)) || ((y[i] > 57) && (y[i] < 65))
            || ((y[i] > 90) && (y[i] < 97)) || (y[i] > 122)){
            cout<<"Неверные даннные!"<<endl;
            return 1;
        } else if (((y[i] >= '0') and (y[i] <= '9'))) {
            ans += y[i];
        }
    }
    cout<<"answer = "<<ans<<endl;
    return 0;
}
//#3.3
bool caseInsensitiveCompare(const char &a, const char &b) {
  if (tolower(a) == tolower(b))
    return a < b;
  return tolower(a) < tolower(b);
}
int main33() {
    setlocale(LC_ALL, "rus");
    
    int siz;
    string line, symbols, ans;
    cout<<"Введите строку"<<endl;
    getline(cin, line);

    siz = line.size();
    symbols = "";
    
    if (siz < 30) {
        cout<<"В строке меньше 30 символов"<<endl;
        return 1;
    }
    for (int i = 0; i < 30; i++) {
        if (((line[i] > 64) && (line[i] <= 90)) || ((line[i] > 96) && (line[i]<=122)) || (line[i] < 0))
        {
            symbols = symbols + line[i];
        } else {
            cout<<"Невереные данные"<<endl;
            return 1;
        }
    }

    ans = symbols;


    sort(ans.begin(), ans.end(), caseInsensitiveCompare);
    /*for (int i : line){
        cout<<i<<" ";
    }*/
    cout<<"Ответ "<<ans<<endl;
    return 0;
}
//#3.4
int main34() {
    setlocale(LC_ALL, "rus");
    bool b1 = 0;
    int x1, x2, a, b, m, n, ans1, ans2;
    cout<<"Введите два числа"<<endl;

    while (b1 != 1) {
        if (!(cin>>x1>>x2)) {
            cin.clear();
            cin.ignore();
            cout<<"Введите два числа"<<endl;
        } else {
            b1 = 1;
        }
    }
    if ((x1 <= 0) || (x2 <= 0)){
        cout<<"Неверные данные (Отрицательные числа)"<<endl;
        return 1;
    }
    a = x1;
    b = x2;
    while ((a != 0) and (b != 0)) {
        if (a > b) {
            a = a % b;
        } else {
            b = b % a;
        }
    }
    ans1 = a + b;
    m = x1;
    n = x2;
    while (m !=n) {
        if (m > n){
            m = m - n;
        } else {
            n = n - m;
        }
    }
    ans2 = m;
    
    cout<<"Алгоритм Евклида "<<ans1<<endl;
    cout<<"Решение вычитанием "<<ans2<<endl;
    return 0;
}
//#3.5
int main35() {
    setlocale(LC_ALL, "rus");
    bool b1 = 0;
    int n, i, j;
    
    cout<<"Введите число"<<endl;

    while (b1 != 1) {
        if (!(cin>>n)) {
            cin.clear();
            cin.ignore();
            cout<<"Введите число"<<endl;
        } else {
            b1 = 1;
        }
    }
    if (n <= 0){
        cout<<"Неверные данные (Отрицательные числа)"<<endl;
        return 1;
    }
    int primes[n];
    for (int x = 0; x < n; x++) {
        primes[x] = x;
    }

    for (i = 2; i < n; i++) {
        if (primes[i] != 0){
            j = i * 2;

            while (j <= n){
                primes[j] = 0;
                j  = j + i;
            }
        }
    }
    for (i = 0; i < n; i++){
        if (primes[i] != 0) {
            cout<<primes[i]<< " ";
        }
    }
        return 0;
}
//#3.6
int main36() {
    setlocale(LC_ALL, "rus");
    bool b1 = 0;
    double n;
    double x, ans;
    ofstream offile("36.txt");
    
    for (int i = 0; i < 10; i++){
        b1 = 0;
        cout<<"Введите число "<<i + 1<<endl;
        while (b1 != 1) {
            if (!(cin>>x)) {
                cin.clear();
                cin.ignore();
                cout<<"Введите число "<<i + 1<<endl;
            } else {
                b1 = 1;
            }
        }
        offile<<x<<endl;
    }
    offile.close();
    ans = 0;
    ifstream iffile("36.txt");
    while (iffile>>n){
        //cout<<n<<endl;
        ans += n;
    }
    iffile.close();
    cout<<"Ответ "<<ans<<endl;
    return 0;
}