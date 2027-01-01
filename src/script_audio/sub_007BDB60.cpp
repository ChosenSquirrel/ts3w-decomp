// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_007BDB60(const char* first, const char* last, char* dest) {
    while (first != last) {
        memcpy(dest, first, 196);
        first += 196;
        dest += 196;
    }
    return dest;
}
