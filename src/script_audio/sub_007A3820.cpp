// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_007A3820(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 196;
        dest -= 196;
        memcpy(dest, last, 196);
    }
    return dest;
}
