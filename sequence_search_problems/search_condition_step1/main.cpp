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
	auto it = find_if(A.rbegin(), A.rend(), [](int a) { return a % 2 == 1; });
	cout << N - (it - A.rbegin()) << endl;
	return 0;
}
