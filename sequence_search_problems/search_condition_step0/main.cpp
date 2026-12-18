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
	auto it = find_if(A.begin(), A.end(), [](int a) { return a % 2 == 0; });
	cout << it - A.begin() + 1 << endl;
	return 0;
}
