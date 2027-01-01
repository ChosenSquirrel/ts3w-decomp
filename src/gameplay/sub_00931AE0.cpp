// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00931AE0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 120;
        dest -= 120;
        memcpy(dest, last, 120);
    }
    return dest;
}
