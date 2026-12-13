#include <iostream>
#include <vector>
#include <set>

std::vector<int> findMissingNumbers(const std::vector<int>& nums, int N) {
    std::vector<int> missing;
    std::set<int> numSet(nums.begin(), nums.end());

    for (int i = 1; i <= N; i++) {
        if (numSet.find(i) == numSet.end()) {
            missing.push_back(i);
        }
    }

    return missing;
}

int main() {
    int n, k;
    std::cout << "Vvedite N i kol-vo elementov: ";
    std::cin >> n >> k;

    std::vector<int> a(k);
    std::cout << "Vvedite elementy: ";
    for (int i = 0; i < k; ++i) {
        std::cin >> a[i];
    }

    std::vector<int> res = findMissingNumbers(a, n);

    if (res.empty()) {
        std::cout << "Propushennyh chisel net\n";
    } else {
        std::cout << "Propushennye chisla: ";
        for (size_t i = 0; i < res.size(); ++i) {
            std::cout << res[i] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
