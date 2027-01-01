// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_007C3B50(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 64);
        --count;
        dest += 64;
    }
    return dest;
}
