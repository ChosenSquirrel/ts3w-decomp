// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_005FCD00(const char* first, const char* last, char* dest) {
    while (first != last) {
        memcpy(dest, first, 48);
        first += 48;
        dest += 48;
    }
    return dest;
}
