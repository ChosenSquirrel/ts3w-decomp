// compiler: msvc8
#include <string.h>
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_004AA340(char* base, int top, int count, int index, const char* value, Compare compare);

extern "C" void __cdecl sub_004AA910(char* first, char* last, Compare compare) {
    int count = ((last - first) >> 3);
    if (count < 2)
        return;
    int index = ((count - 2) >> 1) + 1;
    do {
        --index;
        char value[8];
        memcpy(value, first + index * 8, 8);
        sub_004AA340(first, index, count, index, value, compare);
    } while (index);
}
