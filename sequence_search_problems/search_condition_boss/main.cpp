#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

int main(void) {
	size_t N;
	cin >> N;
	vector<pair<string, unsigned>> students(N);
	for (size_t i = 0; i < N; i++) {
		cin >> students[i].first >> students[i].second;
	}
	unsigned k, l;
	cin >> k >> l;
	vector<pair<string, unsigned>> successful(N);
	auto end = copy_if(students.begin(), students.end(), successful.begin(), [k, l](pair<string, unsigned> student){ return k <= student.second && student.second <= l; });
	for (auto it = successful.begin(); it < end; it++) {
		cout << it->first << endl;
	}
	return 0;
}
