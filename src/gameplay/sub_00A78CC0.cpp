// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00A78CC0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 60);
        first += 60;
        dest += 60;
    } while (first != last);
    *out = dest;
    return out;
}
