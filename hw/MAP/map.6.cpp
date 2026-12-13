#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

std::vector<int> topKFrequent(const std::vector<int>& nums, int k) {
    std::map<int, int> freqMap;
    for (int num : nums) {
        freqMap[num]++;
    }

    std::vector<std::pair<int, int>> freqVec(freqMap.begin(), freqMap.end());

    std::sort(freqVec.begin(), freqVec.end(), [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.second > b.second; 
    });

    std::vector<int> result;
    for (int i = 0; i < k && i < static_cast<int>(freqVec.size()); i++) {
        result.push_back(freqVec[i].first);
    }

    return result;
}

int main() {
    int n;
    std::cout << "Kolichestvo elementov: ";
    std::cin >> n;

    std::vector<int> a(n);
    std::cout << "Vvedite chisla: ";
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    int k;
    std::cout << "Skolko samyh chastyh (k): ";
    std::cin >> k;

    std::vector<int> res = topKFrequent(a, k);

    std::cout << "Top-" << k << " chastyh elementov: ";
    for (size_t i = 0; i < res.size(); ++i) {
        std::cout << res[i] << " ";
    }
    std::cout << "\n";

    return 0;
}
