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
	while (it != A.end()) {
		cout << it - A.begin() + 1 << endl;
		it = find(next(it), A.end(), k);
	}
	return 0;
}
