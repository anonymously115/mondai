#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const size_t N = 10;

int main(void) {
	vector<int> A(N);
	for (size_t i = 0; i < N; i++) {
		cin >> A[i];
	}
	cout << *max_element(A.begin(), A.end()) << " " << *min_element(A.begin(), A.end()) << endl;
	return 0;
}
