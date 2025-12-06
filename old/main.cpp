#include <iostream>
#include <cstdlib>  // for atoi
#include "bigint.hpp" // the header you provided

template<unsigned long long bitCount> inline bigInt<bitCount> factorial(unsigned int n) {
    bigInt<bitCount> result = 1;
    for (unsigned int i = 1; i <= n; i++) { result *= i; }
    return result;
}

const char* factorialResize(unsigned int n) {
    if (n <= 50) {
        return toString(factorial<4096>(n));
    }
    if (n <= 950) {
        return  toString(factorial<4096 * 16>(n));
    }
    if (n <= 3000) {
        return  toString(factorial<4096 * 64>(n));
    }
    if (n <= 10000) {
        return  toString(factorial<4096 * 256>(n));
    }
    if (n <= 20000) {
        return  toString(factorial<4096 * 512>(n));
    }

    return "not compute";
}

// 4096 -> 50!
// 4096 * 16 -> 950!
// 4096 * 64 -> 3000!
// 4096 * 256 -> 10000!
// 4096 * 512 -> 20000!
int main(int argc, char** argv) {

    
    
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <n>\n";
        return 1;
    }

    unsigned int n = std::atoi(argv[1]);
    if (n == 0) {
        std::cout << "1\n";
        return 0;
    }

    // choose bitCount large enough — 4096 bits holds roughly 1234 decimal digits

    std::cout << factorialResize(n) << "\n";
    
    return 0;
}
