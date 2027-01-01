// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00D4C1B0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 32);
        first += 32;
        dest += 32;
    } while (first != last);
    *out = dest;
    return out;
}
