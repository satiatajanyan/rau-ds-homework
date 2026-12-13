#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>

std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& words) {
    std::map<std::string, std::vector<std::string>> anagramMap;
    for (const std::string& word : words) {
        std::string sortedWord = word;
        std::sort(sortedWord.begin(), sortedWord.end());
        
        anagramMap[sortedWord].push_back(word);
    }
    
    std::vector<std::vector<std::string>> result;
    for (const auto& pair : anagramMap) {
        result.push_back(pair.second);
    }
    return result;
}

int main() {
    int n;
    std::cout << "Kolichestvo slov: ";
    std::cin >> n;

    std::vector<std::string> words(n);
    std::cout << "Vvedite slova: ";
    for (int i = 0; i < n; ++i) {
        std::cin >> words[i];
    }

    std::vector<std::vector<std::string>> res = groupAnagrams(words);

    std::cout << "Gruppy anagramm:\n";
    for (size_t i = 0; i < res.size(); ++i) {
        std::cout << "[";
        for (size_t j = 0; j < res[i].size(); ++j) {
            std::cout << res[i][j];
            if (j + 1 < res[i].size()) {
                std::cout << ", ";
            }
        }
        std::cout << "]\n";
    }

    return 0;
}
