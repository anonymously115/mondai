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
	cout << *max_element(A.begin(), A.end()) << " " << *min_element(A.begin(), A.end()) << endl;
	return 0;
}
