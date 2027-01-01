// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00ADD9D0(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    for (char* p = first + 28; p != last; p += 28) {
        char value[28];
        memcpy(value, p, 28);
        char* dest = p;
        while (dest != first && *(unsigned*)(value + 16) > *(unsigned*)(dest - 12)) {
            memcpy(dest, dest - 28, 28);
            dest -= 28;
        }
        memcpy(dest, value, 28);
    }
}
