// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_007AA120(const char* first, const char* last, char* dest) {
    while (first != last) {
        memcpy(dest, first, 64);
        first += 64;
        dest += 64;
    }
    return dest;
}
