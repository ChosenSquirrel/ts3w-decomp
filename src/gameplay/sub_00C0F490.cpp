// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00C0F490(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 2080);
        first += 2080;
        dest += 2080;
    } while (first != last);
    *out = dest;
    return out;
}
