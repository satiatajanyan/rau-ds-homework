#include <iostream>
#include <string>
#include <map>

int firstUniqueChar(const std::string& s) {
    std::map<char, int> charCount;
    
    for (char c : s) {
        charCount[c]++;
    }
    
    for (size_t i = 0; i < s.length(); i++) {
        if (charCount[s[i]] == 1) {
            return i;
        }
    }
    return -1;
}

int main() {
    std::string str;
    std::cout << "Vvedite stroku: ";
    std::getline(std::cin, str);

    int idx = firstUniqueChar(str);

    if (idx == -1) {
        std::cout << "Unikalnyh simvolov net\n";
    } else {
        std::cout << "Index pervogo unikalnogo simvola: " << idx << " (" << str[idx] << ")\n";
    }

    return 0;
}
