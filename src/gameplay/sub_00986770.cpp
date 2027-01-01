// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00986770(const char* first, const char* last, char* dest) {
    while (first != last) {
        memcpy(dest, first, 32);
        first += 32;
        dest += 32;
    }
    return dest;
}
