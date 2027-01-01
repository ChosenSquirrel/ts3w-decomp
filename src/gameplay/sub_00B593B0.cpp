// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00B593B0(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 36);
        --count;
        dest += 36;
    }
    return dest;
}
