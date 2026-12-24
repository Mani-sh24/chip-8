#include <bits/stdc++.h>
using namespace std;

// The machine has 4096 bytes of RAM. The first line of input is the size of the ROM
// in bytes (loaded at 0x200). Each later line is one hex address.

string region(long addr, long romLen) {
    // TODO: INTERPRETER, FONT, ROM, FREE or INVALID, as described in the exercise.
    (void)addr;
    (void)romLen;
    return "";
}

int main() {
    string line;
    long romLen = 0;
    bool first = true;
    while (getline(cin, line)) {
        istringstream ss(line);
        string tok;
        if (!(ss >> tok)) continue;
        if (first) {
            romLen = strtol(tok.c_str(), NULL, 10);
            first = false;
        } else {
            cout << region(strtol(tok.c_str(), NULL, 16), romLen) << "\n";
        }
    }
    return 0;
}
