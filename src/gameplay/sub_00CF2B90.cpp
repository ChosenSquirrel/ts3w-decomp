// compiler: msvc8
#include <string.h>

extern "C" void __cdecl sub_00CF2B90(void* left, void* right) {
    char temp[48];
    memcpy(temp, left, 48);
    memcpy(left, right, 48);
    memcpy(right, temp, 48);
}
