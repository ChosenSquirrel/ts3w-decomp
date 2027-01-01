// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00C1B500(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 96);
        first += 96;
        dest += 96;
    } while (first != last);
    *out = dest;
    return out;
}
