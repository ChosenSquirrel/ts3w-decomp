// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00D2CAF0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 88);
        first += 88;
        dest += 88;
    } while (first != last);
    *out = dest;
    return out;
}
