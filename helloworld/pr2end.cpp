#include <iostream>
#include <cmath>
using namespace std;

int main21() {
	setlocale(LC_ALL, "rus");
	double x, a, ans, ch;
	cout<<"������� ��� �����"<<endl;
	if (!(cin>>x>>a)){
		cout<<"(("<<endl;
		return 0;
	}
	ch = fabs(x);
	if ((x != 0) and (ch < 1)) {
		ans = a * logl(ch);
	} else if (ch>=1){
		ans = sqrt(a - x * x);
	} else {
		cout<<"������� ���"<<endl;
		return 0;
	}
	cout<<"w = "<<ans<<endl;
	return 0;
}

int main22() {
	setlocale(LC_ALL, "rus");
	double x, b, ans, y;
	
	cout<<"������� ��� �����"<<endl;
	if (!(cin>>x>>b>>y)){
		cout<<"(("<<endl;
		return 0;
	}
	if ((b - x >= 0) and (b - y > 0)) {
		ans = logl(b - y) * sqrt(b - x);
		cout<<"z = "<<ans<<endl;
		return 0;
	} else {
		cout<<"������� ���"<<endl;
		return 0;
	}
}

int main23() {
	setlocale(LC_ALL, "rus");
	int n, i;
	cout<<"������� ����������� �����"<<endl;
	cin>>n;
	if (n < 0) {
		n = 1;
	}
	for (i = n; i<=n+9;i++) {
		cout<<i<<endl;
	}
	
	return 0;
}

int main24() {
	setlocale(LC_ALL, "rus");
	double x, y;
	for (x = -4; x <= 4; x = x + 0.5) {
		if (x != 1) {
			y = (x * x - 2 * x + 2) / (x - 1);
			cout<<"y = "<<y<<" x = "<<x<<endl;
		}
	}
	return 0;
}

int main25() {
	setlocale(LC_ALL, "rus");
	double s, p, n, m, r;
	
	cout<<"������� ����� �����"<<endl;
	cin>>s;
	cout<<"������� �������"<<endl;
	cin>>p;
	cout<<"������� ���� ���������"<<endl;
	cin>>n;
	if ((s > 0) and (p > 0) and (n > 0)) {
		r = p / 100;
		m = (s * r * pow(1 + r, n)) / (12 * (pow(1 + r, n) - 1));
		cout<<"�������� ������� "<<m<<endl;
		return 0;
	} else {
		cout<<"(("<<endl;
	}
	
	

	return 0;
}

//#6
int main() {
	setlocale(LC_ALL, "rus");
	double s, p, n, m, r, ch;
	
	cout<<"Введите сумму займа"<<endl;
	cin>>s;
	cout<<"Введите сумму выплат"<<endl;
	cin>>m;
	cout<<"Введите срок погашения"<<endl;
	cin>>n;
	if ((s > 0) and (m > 0) and (n > 0)) {
		for (r = 0.01; r < 1; r = r + 0.01) {
			ch = (s * r * pow(1 + r, n)) / (12 * (pow(1 + r, n) - 1));
			if ((ch <= (m + 1)) or (ch >= (m - 1))){
				
				p = r * 100;
				cout<<"p = "<<p<<endl;
				return 0;
			}
		}
	} else {
		cout<<"(("<<endl;		
	}
	return 0;
}















