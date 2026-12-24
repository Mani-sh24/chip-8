#include <cstdlib>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// The machine has 4096 bytes of RAM. The first line of input is the size of the ROM
// in bytes (loaded at 0x200). Each later line is one hex address.

string region(long addr, long romLen) {

    if (addr < 0x000 || addr > 0xFFF)
        return "INVALID";

    if (addr >= 0x050 && addr <= 0x09F)
        return "FONT";

    if (addr < 0x200)
        return "INTERPRETER";

    if (addr < 0x200 + romLen)
        return "ROM";

    return "FREE";
}
//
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
