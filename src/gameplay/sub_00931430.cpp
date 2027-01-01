// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00931430(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 120);
        first += 120;
        dest += 120;
    } while (first != last);
    *out = dest;
    return out;
}
