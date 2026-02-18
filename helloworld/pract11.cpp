#include <iostream>
#include <cstring>
#include <functional>
//#include <iomanip>
#include <chrono>
#include <random>
#include <vector>
using namespace std;

struct Metrics {
    long long cp = 0; 
    long long mp = 0; 
    long long tp() { return cp + mp; } 
};

void delFirstMethod(char *x, int &n, char key, Metrics &m) {
  int i = 0;
  while (i < n) {
    m.cp++;
    if (x[i] == key) {
      for (int j = i; j < n; j++)
        x[j] = x[j + 1];
        m.mp++;
      n--;
    } else {
      i++;
    }
  }
}

void delOtherMethod(char *x, int &n, char key, Metrics &m) {
  int j = 0;
  for (int i = 0; i < n; i++) {
    m.mp++;
    x[j] = x[i];
    m.cp++;
    if (x[i] != key) {
      j++;
    }
  }
  m.cp++;
  if (x[0] == key) {
    n = 0;
  } else {
    n = j;
  }
}
void printArray(const char* label, char* x, int n) {
    cout << label << " (n=" << n << "): [";
    for (int i = 0; i < n; i++) cout << x[i];
    cout << "]" << endl;
}
void test(const char* title, const char* input, char key, function<void(char*, int&, char, Metrics&)> operation) {
    int n = strlen(input);
    char* x = new char[n]; 
    memcpy(x, input, n);
    Metrics m;

    cout << title <<  endl;
    cout << "Ищем: '" << key << "'" << endl;
    printArray("До", x, n);

    operation(x, n, key, m);

    printArray("После", x, n);
    cout << "Сп: " << m.cp << " | Мп: " << m.mp << " | Тп: " << m.tp() << endl << endl;
    cout << endl;

    delete[] x; 
}
int main() {
  setlocale(LC_ALL, "Russian");
    int n = 12;
    char x[] =  {'_', 'M', 'I', '_', '_', 'R', '_', '_', 'E', 'A', '_', '_'};
    
    //delFirstMethod(x, n, '_');
    test("ЛУЧШИЙ", "ABCDE", 'Z', delFirstMethod);
    test("СРЕДНИЙ", "MIAMI", 'I', delFirstMethod);
    test("ХУДШИЙ", "AAAAA", 'A', delFirstMethod);

    
    test("ЛУЧШИЙ", "BCDE", 'A', delOtherMethod);

  
    test("СРЕДНИЙ", "MAMBA", 'M', delOtherMethod);

    test("ХУДШИЙ", "AAAAA", 'A',  delOtherMethod);
    /*test("test", x, '_');
    for (int i = 0; i < n; i++){
        cout<<x[i]<<endl;
    }
        */
    return 0;
}