// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00D1D360(char* first, char* last, const char* value) {
    for (; first != last; first += 96)
        memcpy(first, value, 96);
}
