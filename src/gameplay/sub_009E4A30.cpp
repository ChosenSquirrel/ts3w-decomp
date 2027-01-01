// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_009E4A30(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 1208;
        dest -= 1208;
        memcpy(dest, last, 1208);
    }
    return dest;
}
