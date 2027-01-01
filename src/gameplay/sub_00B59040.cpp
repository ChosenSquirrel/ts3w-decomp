// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00B59040(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 56);
        --count;
        dest += 56;
    }
    return dest;
}
