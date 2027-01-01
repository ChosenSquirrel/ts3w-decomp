// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00D4C180(char* first, char* last, const char* value) {
    for (; first != last; first += 32)
        memcpy(first, value, 32);
}
