#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

class TimeInterval {
public:
	int start;
	int end;

	TimeInterval(int s, int e) : start(s), end(e) {}

	bool operator<(const TimeInterval& other) const {
		bool over = (start < other.end) & (other.start < end);

		if (over) {
			return false;
		}
		return start < other.start;
	}
};

std::vector<TimeInterval> getNonOverlappingIntervals(const std::vector<TimeInterval>& intervals) {
	std::set<TimeInterval> uniqueInterval;

	for (const auto& interval : intervals) {
		uniqueInterval.insert(interval);
	}

	std::vector<TimeInterval> result;
	for (const auto& interval : uniqueInterval) {
		result.push_back(interval);
	}
	return result;
}

int main() {
	int n;
	std::cout << "Kol-vo intervalov: ";
	std::cin >> n;

	std::vector<TimeInterval> v;
	v.reserve(n);

	std::cout << "Vvedite start i end dlya kazhdogo intervala:\n";
	for (int i = 0; i < n; ++i) {
		int s, e;
		std::cin >> s >> e;
		v.emplace_back(s, e);
	}

	std::vector<TimeInterval> res = getNonOverlappingIntervals(v);

	std::cout << "Neperesekayushiesya intervaly: ";
	for (size_t i = 0; i < res.size(); ++i) {
		std::cout << "(" << res[i].start << ", " << res[i].end << ")";
		if (i + 1 < res.size()) {
			std::cout << " ";
		}
	}
	std::cout << "\n";

	return 0;
}
