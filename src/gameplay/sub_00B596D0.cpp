// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00B596D0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 56;
        dest -= 56;
        memcpy(dest, last, 56);
    }
    return dest;
}
