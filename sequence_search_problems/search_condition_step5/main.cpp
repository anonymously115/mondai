#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

int main(void) {
	size_t N;
	cin >> N;
	vector<pair<int, int>> P(N);
	for (size_t i = 0; i < N; i++) {
		cin >> P[i].first >> P[i].second;
	}
	pair<int, int> S, T;
	cin >> S.first >> T.first;
	cin >> S.second >> T.second;
	cout << count_if(P.begin(), P.end(), [S, T](const pair<int, int> &p)
					 { return S.first <= p.first && p.first <= T.first && S.second <= p.second && p.second <= T.second; })
		 << endl;
	return 0;
}
