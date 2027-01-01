// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00931400(char* first, char* last, const char* value) {
    for (; first != last; first += 120)
        memcpy(first, value, 120);
}
