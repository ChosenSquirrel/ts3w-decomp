// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_007E7D20(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 48);
        first += 48;
        dest += 48;
    } while (first != last);
    *out = dest;
    return out;
}
