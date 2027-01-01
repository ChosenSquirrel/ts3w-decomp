// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00650530(char* base, int top, int index, const char* value, bool (__cdecl *compare)(const char*, const char*)) {
    int parent = (index - 1) >> 1;
    while (index > top && compare(base + parent * 8, value)) {
        memcpy(base + index * 8, base + parent * 8, 8);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 8, value, 8);
}
