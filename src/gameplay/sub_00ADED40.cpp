// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00ADED40(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 28;
        dest -= 28;
        memcpy(dest, last, 28);
    }
    return dest;
}
