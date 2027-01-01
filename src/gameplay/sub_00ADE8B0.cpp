// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00ADE8B0(char* first, char* last, const char* value) {
    for (; first != last; first += 28)
        memcpy(first, value, 28);
}
