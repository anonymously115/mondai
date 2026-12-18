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
	vector<int> B(N);
	auto end = copy_if(A.begin(), A.end(), B.begin(), [k](int a){ return a >= k; });
	cout << *min_element(B.begin(), end) << endl;
	return 0;
}
