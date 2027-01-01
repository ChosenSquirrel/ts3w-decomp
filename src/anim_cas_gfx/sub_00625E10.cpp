// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00625E10(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 64);
        first += 64;
        dest += 64;
    } while (first != last);
    *out = dest;
    return out;
}
