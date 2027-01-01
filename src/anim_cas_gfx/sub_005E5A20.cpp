// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_005E5A20(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 40);
        --count;
        dest += 40;
    }
    return dest;
}
