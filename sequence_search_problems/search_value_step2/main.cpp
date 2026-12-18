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
	auto it = find(A.rbegin(), A.rend(), k);
	if (it == A.rend()) {
		cout << 0 << endl;
	} else {
		cout << N - (it - A.rbegin()) << endl;
	}

	return 0;
}
