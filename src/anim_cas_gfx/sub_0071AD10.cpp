// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_0071AD10(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const unsigned*)(base + parent * 12) > *(const unsigned*)(value)) {
        memcpy(base + index * 12, base + parent * 12, 12);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 12, value, 12);
}
