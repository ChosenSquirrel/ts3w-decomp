// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_005FCD30(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 48;
        dest -= 48;
        memcpy(dest, last, 48);
    }
    return dest;
}
