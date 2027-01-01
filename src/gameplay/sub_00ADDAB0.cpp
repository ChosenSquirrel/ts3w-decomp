// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00ADDAB0(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const unsigned*)(base + parent * 28 + 16) > *(const unsigned*)(value + 16)) {
        memcpy(base + index * 28, base + parent * 28, 28);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 28, value, 28);
}
