// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00B05780(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 144);
        first += 144;
        dest += 144;
    } while (first != last);
    *out = dest;
    return out;
}
