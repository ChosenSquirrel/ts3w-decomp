// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00A88760(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 40;
        dest -= 40;
        memcpy(dest, last, 40);
    }
    return dest;
}
