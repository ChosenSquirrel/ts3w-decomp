// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00C0F6A0(const char* first, const char* last, char* dest) {
    while (first != last) {
        memcpy(dest, first, 2080);
        first += 2080;
        dest += 2080;
    }
    return dest;
}
