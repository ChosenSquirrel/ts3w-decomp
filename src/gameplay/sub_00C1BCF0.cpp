// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00C1BCF0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 96;
        dest -= 96;
        memcpy(dest, last, 96);
    }
    return dest;
}
