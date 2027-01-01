// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_008279E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 28);
        first += 28;
        dest += 28;
    } while (first != last);
    *out = dest;
    return out;
}
