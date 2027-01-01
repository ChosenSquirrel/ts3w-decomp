// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_005FC820(char* first, char* last, const char* value) {
    for (; first != last; first += 48)
        memcpy(first, value, 48);
}
