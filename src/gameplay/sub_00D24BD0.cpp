// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00D24BD0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 104);
        first += 104;
        dest += 104;
    } while (first != last);
    *out = dest;
    return out;
}
