#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    int days = 1, prev = -1, cnt = 0;

    while (n--) {
        string s;
        getline(cin, s);

   
        int h = (s[1] - '0') * 10 + (s[2] - '0');
        int m = (s[4] - '0') * 10 + (s[5] - '0');

        h %= 12;                 
        if (s[7] == 'p') h += 12;

        int t = h * 60 + m;

        if (t < prev) {
            days++;
            cnt = 1;
        } else if (t == prev) {
            cnt++;
            if (cnt > 10) {
                days++;
                cnt = 1;
            }
        } else {
            cnt = 1;
        }

        prev = t;
    }

    cout << days << endl;
    return 0;
}
