// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00D2CAA0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 216);
        first += 216;
        dest += 216;
    } while (first != last);
    *out = dest;
    return out;
}
