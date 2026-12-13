#include <iostream>
#include <string>
#include <map>

bool isIsomorphic(const std::string& s, const std::string& t) {
    if (s.length() != t.length()) {
        return false;
    }
    
    std::map<char, char> map1;
    std::map<char, char> map2;
    
    for (size_t i = 0; i < s.length(); i++) {
        char c1 = s[i];
        char c2 = t[i];
        
        if (map1.find(c1) != map1.end()) {
            if (map1[c1] != c2) {
                return false;
            }
        } else {
            map1[c1] = c2;
        }
        
        if (map2.find(c2) != map2.end()) {
            if (map2[c2] != c1) {
                return false;
            }
        } else {
            map2[c2] = c1;
        }
    }
    
    return true;
}

int main() {
    std::string s1, s2;
    std::cout << "Vvedite pervuyu stroku: ";
    std::getline(std::cin, s1);

    std::cout << "Vvedite vtoruyu stroku: ";
    std::getline(std::cin, s2);

    if (isIsomorphic(s1, s2)) {
        std::cout << "Stroki izomorfny\n";
    } else {
        std::cout << "Stroki ne izomorfny\n";
    }

    return 0;
}
