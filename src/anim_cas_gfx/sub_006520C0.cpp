// compiler: msvc8
#include <string.h>
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_006512D0(char* base, int top, int count, int index, const char* value, Compare compare);

extern "C" void __cdecl sub_006520C0(char* first, char* last, Compare compare) {
    while (((last - first) >> 3) > 1) {
        int count = ((last - first) >> 3) - 1;
        char value[8];
        memcpy(value, last - 8, 8);
        memcpy(last - 8, first, 8);
        sub_006512D0(first, 0, count, 0, value, compare);
        last -= 8;
    }
}
