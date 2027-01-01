// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_005062F0(char* first, char* last, const char* value) {
    for (; first != last; first += 40)
        memcpy(first, value, 40);
}
