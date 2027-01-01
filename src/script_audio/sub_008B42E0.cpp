// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_008B42E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 44);
        first += 44;
        dest += 44;
    } while (first != last);
    *out = dest;
    return out;
}
