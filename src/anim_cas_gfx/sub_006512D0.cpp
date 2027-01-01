// compiler: msvc8
#include <string.h>
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_00650530(char*, int, int, const char*, Compare compare);

extern "C" void __cdecl sub_006512D0(char* base, int top, int count, int index, const char* value, Compare compare) {
    int child = index * 2 + 2;
    while (child < count) {
        if (compare(base + child * 8, base + child * 8 - 8))
            --child;
        memcpy(base + index * 8, base + (child) * 8, 8);
        index = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        memcpy(base + index * 8, base + (child - 1) * 8, 8);
        index = child - 1;
    }
    sub_00650530(base, top, index, value, compare);
}
