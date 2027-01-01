// compiler: msvc8
#include <string.h>
extern "C" void __cdecl sub_006C49E0(char* base, int top, int count, int index, const char* value);

extern "C" void __cdecl sub_006C4AB0(char* first, char* last) {
    while (((last - first) >> 3) > 1) {
        int count = ((last - first) >> 3) - 1;
        char value[8];
        memcpy(value, last - 8, 8);
        memcpy(last - 8, first, 8);
        sub_006C49E0(first, 0, count, 0, value);
        last -= 8;
    }
}
