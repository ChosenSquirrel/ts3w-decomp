// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_006CA0C0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 32;
        dest -= 32;
        memcpy(dest, last, 32);
    }
    return dest;
}
