#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double x, R, y;
	cout << "x: ";
		cin >> x;
	cout << "R: ";
		cin >> R;

		if (x <= -1 - R)
			y = -x - R - 1;
		else
			if (x > -1 - R && x <= -1)
				y = sqrt(R * R - (x + 1) * (x + 1));
			else
				if (x > -1 && x <= 1)
					y = R;
				else
					if (x > 1 && x <= 2)
						y = (-1 - R) * (x - 1) + R;
					else
						y = -1;
		cout << "y = " << y << endl;
		return 0;
}