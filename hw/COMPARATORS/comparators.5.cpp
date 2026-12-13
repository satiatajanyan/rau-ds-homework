#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <map>

class Transaction {
public:
    std::string category;
    double amount;
    int timestamp;
    
    Transaction(std::string c, double a, int t) : category(c), amount(a), timestamp(t) {}
    
    bool operator<(const Transaction& other) const {
        if (category != other.category) {
            return category < other.category;
        }
        return timestamp < other.timestamp;
    }
};

class TransactionManager {
private:
    std::map<std::string, std::set<Transaction>> data;

public:
    void addTransaction(const Transaction& t) {
        data[t.category].insert(t);
    }

    double getTotalByCategory(const std::string& category) {
        auto it = data.find(category);
        if (it == data.end()) return 0.0;

        double total = 0.0;
        for (const auto& t : it->second) {
            total += t.amount;
        }
        return total;
    }

    double getTotalByCategoryInTimeRange(const std::string& category, int start, int end) {
        auto it = data.find(category);
        if (it == data.end()) return 0.0;

        const std::set<Transaction>& transSet = it->second;
        double total = 0.0;

        for (const auto& t : transSet) {
            if (t.timestamp >= start && t.timestamp <= end) {
                total += t.amount;
            }
        }
        return total;
    }

    std::vector<std::string> getAllCategories() {
        std::vector<std::string> categories;
        for (const auto& pair : data) {
            categories.push_back(pair.first);
        }
        return categories;
    }
};

int main() {
    TransactionManager tm;

    int n;
    std::cout << "Kol-vo tranzakciy: ";
    std::cin >> n;

    std::cout << "Vvedite kategoriyu, summu i vremya:\n";
    for (int i = 0; i < n; ++i) {
        std::string cat;
        double sum;
        int ts;
        std::cin >> cat >> sum >> ts;
        tm.addTransaction(Transaction(cat, sum, ts));
    }

    std::string queryCat;
    std::cout << "Kategoriya dlya podscheta: ";
    std::cin >> queryCat;
    std::cout << "Vsego po kategorii: " << tm.getTotalByCategory(queryCat) << "\n";

    int t1, t2;
    std::cout << "Diapazon vremeni (start end): ";
    std::cin >> t1 >> t2;
    std::cout << "Za period: " << tm.getTotalByCategoryInTimeRange(queryCat, t1, t2) << "\n";

    std::vector<std::string> cats = tm.getAllCategories();
    std::cout << "Vse kategorii: ";
    for (size_t i = 0; i < cats.size(); ++i) {
        std::cout << cats[i] << " ";
    }
    std::cout << "\n";

    return 0;
}
