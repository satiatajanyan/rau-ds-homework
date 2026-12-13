#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

std::vector<int> symmetricDifference(const std::vector<int>& vec1, const std::vector<int>& vec2) {
    std::set<int> set1(vec1.begin(), vec1.end());
    std::set<int> set2(vec2.begin(), vec2.end());
    std::vector<int> result;
    
    for (int num : set1) {
        if (set2.find(num) == set2.end()) {
            result.push_back(num);
        }
    }
    
    for (int num : set2) {
        if (set1.find(num) == set1.end()) {
            result.push_back(num);
        }
    }
    
    std::sort(result.begin(), result.end());
    
    return result;
}

int main() {
    int n1, n2;
    std::cout << "Razmer pervogo massiva: ";
    std::cin >> n1;
    std::vector<int> a(n1);
    std::cout << "Elementy pervogo massiva: ";
    for (int i = 0; i < n1; ++i) {
        std::cin >> a[i];
    }

    std::cout << "Razmer vtorogo massiva: ";
    std::cin >> n2;
    std::vector<int> b(n2);
    std::cout << "Elementy vtorogo massiva: ";
    for (int i = 0; i < n2; ++i) {
        std::cin >> b[i];
    }

    std::vector<int> res = symmetricDifference(a, b);

    if (res.empty()) {
        std::cout << "Raznosti net\n";
    } else {
        std::cout << "Simmetricheskaya raznost: ";
        for (size_t i = 0; i < res.size(); ++i) {
            std::cout << res[i] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
