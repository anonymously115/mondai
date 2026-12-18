#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

inline unsigned dist(const pair<int, int> &p, const pair<int, int> &q) {
	return static_cast<unsigned>(abs(p.first - q.first)) + static_cast<unsigned>(abs(p.second - q.second));
}

int main(void) {
	size_t N;
	cin >> N;
	vector<pair<int, int>> P(N);
	for (size_t i = 0; i < N; i++) {
		cin >> P[i].first >> P[i].second;
	}
	unsigned k;
	cin >> k;
	cout << count_if(P.begin(), P.end(), [&](const pair<int, int> &p) { return dist(p, P.back()) <= k; }) << endl;
	return 0;
}
