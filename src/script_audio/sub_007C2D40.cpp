// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_007C2D40(char* first, char* last, const char* value) {
    for (; first != last; first += 64)
        memcpy(first, value, 64);
}
