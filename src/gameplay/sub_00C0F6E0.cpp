// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00C0F6E0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 2080;
        dest -= 2080;
        memcpy(dest, last, 2080);
    }
    return dest;
}
