// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00B4B260(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 216;
        dest -= 216;
        memcpy(dest, last, 216);
    }
    return dest;
}
