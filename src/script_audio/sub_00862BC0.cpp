// compiler: msvc8
#include <string.h>

extern "C" char* __cdecl sub_00862BC0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 500;
        dest -= 500;
        memcpy(dest, last, 500);
    }
    return dest;
}
