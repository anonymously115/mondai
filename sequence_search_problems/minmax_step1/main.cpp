#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void) {
	vector<int> A;
	int a;
	cin >> a;
	while (cin) {
		A.push_back(a);
		cin >> a;
	}
	cout << *max_element(A.begin(), A.end()) << " " << *min_element(A.begin(), A.end()) << endl;
	return 0;
}
