#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "uk_UA.UTF-8");

	const int n = 12;
		int A[n];
		int C[n];
		int k;

		cout << "¬вед≥ть 12 ц≥лих чисел до масиву A:\n";
		for (int i = 0; i < n; i++) {
			cin >> A[i];
		}
		cout << "¬вед≥ть ц≥ле число k (k < 10): ";
		cin >> k;
}