#include <iostream>
#include <set>
#include <cmath>

int findClosest(const std::set<int>& s, int target) {
    if (s.empty()) return -1;
    
    auto it = s.lower_bound(target);
    
    if (it == s.end()) {
        return *std::prev(it);
    }
    
    if (it == s.begin()) {
        return *it;
    }
    
    int right = *it;
    int left = *std::prev(it);
    
    int dif_left = std::abs(target - left);
    int dif_right = std::abs(target - right);
    
    if (dif_left <= dif_right) {
        return left;
    } else {
        return right;
    }
}

int main() {
    int n;
    std::cout << "Kolichestvo elementov: ";
    std::cin >> n;

    std::set<int> s;
    std::cout << "Vvedite chisla: ";
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        s.insert(x);
    }

    int target;
    std::cout << "Iskomoe chislo: ";
    std::cin >> target;

    int ans = findClosest(s, target);
    std::cout << "Blizhaishee: " << ans << "\n";

    return 0;
}
