// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00B590A0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 36);
        first += 36;
        dest += 36;
    } while (first != last);
    *out = dest;
    return out;
}
