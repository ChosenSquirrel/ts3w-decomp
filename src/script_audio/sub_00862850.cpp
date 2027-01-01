// compiler: msvc8
#include <string.h>

extern "C" unsigned* __cdecl sub_00862850(unsigned* out, const char* first, const char* last, unsigned dest) {
    *out = dest;
    if (first == last)
        return out;
    do {
        if (dest)
            memcpy((void*)dest, first, 500);
        first += 500;
        dest += 500;
    } while (first != last);
    *out = dest;
    return out;
}
