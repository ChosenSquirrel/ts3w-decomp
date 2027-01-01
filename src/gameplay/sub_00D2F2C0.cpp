// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00D2F2C0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 80);
        first += 80;
        dest += 80;
    } while (first != last);
    *out = dest;
    return out;
}
