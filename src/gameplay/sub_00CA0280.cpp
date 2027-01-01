// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00CA0280(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 112);
        first += 112;
        dest += 112;
    } while (first != last);
    *out = dest;
    return out;
}
