// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00641770(void* left, void* right) {
    char temp[64];
    memcpy(temp, left, 64);
    memcpy(left, right, 64);
    memcpy(right, temp, 64);
}
