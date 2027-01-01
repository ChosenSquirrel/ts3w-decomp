// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_004A9FD0(char* base, int top, int index, const char* value) {
    int parent = (index - 1) >> 1;
    while (index > top && *(const unsigned __int64*)(base + parent * 16) < *(const unsigned __int64*)(value)) {
        memcpy(base + index * 16, base + parent * 16, 16);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 16, value, 16);
}
