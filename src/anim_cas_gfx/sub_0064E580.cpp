// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_0064E580(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 40);
        first += 40;
        dest += 40;
    } while (first != last);
    *out = dest;
    return out;
}
