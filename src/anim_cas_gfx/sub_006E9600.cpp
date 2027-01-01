// compiler: msvc8 /arch:SSE /fp:fast
#include <string.h>

extern "C" void __cdecl sub_006E9600(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    for (char* p = first + 8; p != last; p += 8) {
        char value[8];
        memcpy(value, p, 8);
        char* dest = p;
        while (dest != first && *(float*)(value + 4) > *(float*)(dest - 4)) {
            memcpy(dest, dest - 8, 8);
            dest -= 8;
        }
        memcpy(dest, value, 8);
    }
}
