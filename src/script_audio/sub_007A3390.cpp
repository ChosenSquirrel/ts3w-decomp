// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_007A3390(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 196);
        first += 196;
        dest += 196;
    } while (first != last);
    *out = dest;
    return out;
}
