#include <iostream>
using namespace std;



int main()
{
    int a;
	cout << "write chislo: ";
    cin >> a;
	(a % 2 == 0) ? cout << "parne" : cout << "neparne";

    int b, c;
	cout << "\nwrite 2 chisla: ";
	cin >> b >> c;
	(b > c) ? cout << b : cout << c;
    
    int d;
	cout << "\nwrite chislo: ";
    cin >> d;
	(d > 0) ? cout << ">0" : (d < 0) ? cout << "<0" : cout << "=0";

    /*int e, f;*/
	/*cout << "\nwrite 2 chisla: ";
	cin >> e >> f;
	(e = f) ? cout << "rivni" : (e > f) ? cout << e << " " << f : cout << f << " " << e;*/

    int e, f;
    cout << "\nwrite 2 chisla: ";
    cin >> e >> f;
    if (e == f) {
        cout << "rivni";
    } else if (e > f) {
        cout << f << " " << e;
    } else {
        cout << e << " " << f;
    }

    int g, h, i, j, k;
	cout << "\nnapishu 5 ocinok: ";
	cin >> g >> h >> i >> j >> k;
	(g + h + i + j + k) / 5 >= 4 ? cout << "student otrimye dopust" : cout << "student ne otrimue dopust";

    int l;
	cout << "\nnapishu chislo: ";
	cin >> l;
    (l % 2) ? cout << l * 3 : cout << l / 2;




    int m, n;
    char op;
	cout << "enter 2 numbers: ";
	cin >> m >> n;
	cout << "enter operation (+, -, *, /): ";
	cin >> op;
	switch (op)
	{
	case '-':
		cout << m << " - " << n << " = " << m - n;
		break;
	default:
		break
	}

	
	
	
	



    }

