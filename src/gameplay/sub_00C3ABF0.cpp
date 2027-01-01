// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00C3ABF0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 44;
        dest -= 44;
        memcpy(dest, last, 44);
    }
    return dest;
}
