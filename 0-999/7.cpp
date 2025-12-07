#include <iostream>
#include <string>
using namespace std;

const string Rom[] = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
const int Ar[] = {1000,900,500,400,100,90,50,40,10,9,5,4,1};

string Roman(int arab) {
    string roman;
    for (int i = 0; i < 13; ++i) {
        while (arab >= Ar[i]) {
            arab -= Ar[i];
            roman += Rom[i];
        }
    }
    return roman;
}

// Roma rəqəmini ərəb ədədinə çevirir
int Arab(const string &roman) {
    int arab = 0;
    int i = 0;
    size_t pos = 0;

    while (pos < roman.length()) {
        if (roman.substr(pos, Rom[i].length()) == Rom[i]) {
            arab += Ar[i];
            pos += Rom[i].length();
        } else {
            ++i;
        }
    }
    return arab;
}

int main() {
    string input;
    getline(cin, input);
    size_t plusPos = input.find('+');

    string first = input.substr(0, plusPos);
    string second = input.substr(plusPos + 1);

    int sum = Arab(first) + Arab(second);
    cout << Roman(sum) << endl;

    return 0;
}
