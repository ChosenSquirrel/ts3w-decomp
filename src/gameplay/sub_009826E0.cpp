// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_009826E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 3592);
        first += 3592;
        dest += 3592;
    } while (first != last);
    *out = dest;
    return out;
}
