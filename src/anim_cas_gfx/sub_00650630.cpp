// compiler: msvc8 /arch:SSE /fp:fast
#include <string.h>

extern "C" void __cdecl sub_00650630(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const float*)(value + 8) > *(const float*)(base + parent * 32 + 8)) {
        memcpy(base + index * 32, base + parent * 32, 32);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 32, value, 32);
}
