// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00982940(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 3592;
        dest -= 3592;
        memcpy(dest, last, 3592);
    }
    return dest;
}
