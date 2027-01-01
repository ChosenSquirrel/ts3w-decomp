// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_009315C0(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 120);
        --count;
        dest += 120;
    }
    return dest;
}
