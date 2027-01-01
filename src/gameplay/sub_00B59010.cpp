// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00B59010(char* first, char* last, const char* value) {
    for (; first != last; first += 56)
        memcpy(first, value, 56);
}
