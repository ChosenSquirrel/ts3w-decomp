// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00B0BE40(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 144;
        dest -= 144;
        memcpy(dest, last, 144);
    }
    return dest;
}
