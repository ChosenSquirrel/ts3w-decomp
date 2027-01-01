// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00D1D390(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 96);
        --count;
        dest += 96;
    }
    return dest;
}
