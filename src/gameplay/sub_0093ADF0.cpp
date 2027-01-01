// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_0093ADF0(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const unsigned*)(base + parent * 16) < *(const unsigned*)(value)) {
        memcpy(base + index * 16, base + parent * 16, 16);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 16, value, 16);
}
