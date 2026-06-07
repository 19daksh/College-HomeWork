#include <iostream>
#include <string>
using namespace std;

void lowcse(string &s, int n) {
    for (int i = 0; i < n; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] - 'A' + 'a';
        }
    }
}

bool isPalindrome(string s) {
    int n = s.length();
    string ans = "";

    for (int i = 0; i < n; i++) {
        if ((s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= 'A' && s[i] <= 'Z') ||
            (s[i] >= '0' && s[i] <= '9')) {

            ans.push_back(s[i]);
        }
    }

    lowcse(ans, ans.length());

    int i = 0;
    int j = ans.length() - 1;

    while (i <= j) {
        if (ans[i] != ans[j]) {
            return false;
        }
        i++;
        j--;
    }

    return true;
}

int main() {
    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    if (isPalindrome(s)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a Palindrome" << endl;
    }

    return 0;
}