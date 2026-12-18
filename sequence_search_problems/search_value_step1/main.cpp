#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void) {
	size_t N;
	cin >> N;
	vector<int> A(N);
	for (size_t i = 0; i < N; i++) {
		cin >> A[i];
	}
	int k;
	cin >> k;
	auto it = find(A.begin(), A.end(), k);
	if (it == A.end()) {
		cout << 0 << endl;
	} else {
		cout << it - A.begin() + 1 << endl;
	}

	return 0;
}
