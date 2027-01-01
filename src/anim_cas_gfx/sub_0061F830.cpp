// compiler: msvc8 /arch:SSE /fp:fast
#include <string.h>

extern "C" void __cdecl sub_0061F830(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const float*)(base + parent * 8 + 4) > *(const float*)(value + 4)) {
        memcpy(base + index * 8, base + parent * 8, 8);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 8, value, 8);
}
