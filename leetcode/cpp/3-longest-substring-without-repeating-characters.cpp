#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

// "zxyyzxyz"
int lengthOfLongestSubstring(string s) {
    int l = 0;
    int substring = 0;
    unordered_map<char, int> unique = {};

    for (int r = 0; r < s.size(); r++) {

        cout << s[l] << s[r] << endl;
        if (unique.contains(s[r])) {
            l = unique.at(s[r]) + 1;
        } else {
            unique.insert({s[r], r});
        }
        substring = max(substring, r - l + 1);
    }
    return substring;
}
