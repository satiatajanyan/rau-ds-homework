#include <iostream>
#include <set>
#include <iterator>

int rangeCount(const std::set<int>& s, int low, int high) {
    auto it_low = s.lower_bound(low);
    auto it_high = s.upper_bound(high);
    
    if (it_low == s.end() || it_low == it_high) {
        return 0;
    }
    
    return std::distance(it_low, it_high);
}

int main() {
    int n;
    std::cout << "Kol-vo elementov: ";
    std::cin >> n;

    std::set<int> s;
    std::cout << "Vvedite chisla: ";
    for (int i = 0; i < n; ++i) {
        int val;
        std::cin >> val;
        s.insert(val);
    }

    int l, r;
    std::cout << "Granicy (low high): ";
    std::cin >> l >> r;

    std::cout << "Kolichestvo v diapazone: " << rangeCount(s, l, r) << "\n";

    return 0;
}
