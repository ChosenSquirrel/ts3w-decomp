// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_009E4630(char* first, char* last, const char* value) {
    for (; first != last; first += 1208)
        memcpy(first, value, 1208);
}
