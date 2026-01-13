#include <iostream>
#include <string>
using namespace std;

bool isAnagram(const string& s, const string& t) {
    if (s.length() != t.length()) {
        return false;
    }

    int charCount[256] = {0};

    for (char ch : s) {
        charCount[static_cast<unsigned char>(ch)]++;
    }

    for (char ch : t) {
        charCount[static_cast<unsigned char>(ch)]--;
        if (charCount[static_cast<unsigned char>(ch)] < 0) {
            return false;
        }
    }

    return true;
}
 int main() {
    string s, t;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter second string: ";
    cin >> t;

    if (isAnagram(s, t)) {
        cout << s << " and " << t << " are anagrams." << endl;
    } else {
        cout << s << " and " << t << " are not anagrams." << endl;
    }

    return 0;
}