// compiler: msvc8 /arch:SSE /fp:fast
#include <string.h>

extern "C" void __cdecl sub_006502E0(char* first, char* last) {
    if (first == last)
        return;
    for (char* p = first + 32; p != last; p += 32) {
        char value[32];
        memcpy(value, p, 32);
        char* dest = p;
        while (dest != first && *(float*)(value + 8) < *(float*)(dest - 24)) {
            memcpy(dest, dest - 32, 32);
            dest -= 32;
        }
        memcpy(dest, value, 32);
    }
}
