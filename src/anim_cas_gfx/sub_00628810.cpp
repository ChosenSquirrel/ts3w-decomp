// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00628810(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 64;
        dest -= 64;
        memcpy(dest, last, 64);
    }
    return dest;
}
