// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_004A9F70(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(unsigned*)(*(char**)(base + parent * 8) + 8) < *(unsigned*)(*(char* const*)value + 8)) {
        memcpy(base + index * 8, base + parent * 8, 8);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 8, value, 8);
}
