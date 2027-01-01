// compiler: msvc8
#include <string.h>
extern "C" void __cdecl sub_006C49E0(char* base, int top, int count, int index, const char* value);

extern "C" void __cdecl sub_006C4A50(char* first, char* last) {
    int count = ((last - first) >> 3);
    if (count < 2)
        return;
    int index = ((count - 2) >> 1) + 1;
    do {
        --index;
        char value[8];
        memcpy(value, first + index * 8, 8);
        sub_006C49E0(first, index, count, index, value);
    } while (index);
}
