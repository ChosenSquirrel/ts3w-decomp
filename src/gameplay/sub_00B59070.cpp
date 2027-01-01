// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00B59070(char* first, char* last, const char* value) {
    for (; first != last; first += 36)
        memcpy(first, value, 36);
}
