// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_004A9DB0(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    for (char* p = first + 16; p != last; p += 16) {
        char value[16];
        memcpy(value, p, 16);
        char* dest = p;
        while (dest != first && *(unsigned __int64*)value < *(unsigned __int64*)(dest - 16)) {
            memcpy(dest, dest - 16, 16);
            dest -= 16;
        }
        memcpy(dest, value, 16);
    }
}
