// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00B59700(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 36;
        dest -= 36;
        memcpy(dest, last, 36);
    }
    return dest;
}
