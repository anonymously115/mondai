#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve(const vector<int>&, int);

int main(void) {
	size_t N;
	cin >> N;
	vector<int> A(N);
	for (size_t i = 0; i < N; i++) {
		cin >> A[i];
	}
	int k;
	cin >> k;
	solve(A, k);
	return 0;
}

void solve(const vector<int> &A, int k) {
	auto it = find(A.rbegin(), A.rend(), k);
	if (it == A.rend()) {
		cout << 0 << endl;
	} else {
		cout << A.size() - (it - A.rbegin()) << endl;
	}
}
