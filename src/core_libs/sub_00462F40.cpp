// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00462F40(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 32);
        --count;
        dest += 32;
    }
    return dest;
}
