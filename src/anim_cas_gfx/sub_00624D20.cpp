// compiler: msvc8 /arch:SSE /fp:fast
#include <string.h>

extern "C" void __cdecl sub_00624D20(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const float*)(base + parent * 24 + 4) < *(const float*)(value + 4)) {
        memcpy(base + index * 24, base + parent * 24, 24);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 24, value, 24);
}
