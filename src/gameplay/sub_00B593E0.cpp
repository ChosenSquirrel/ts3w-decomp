// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00B593E0(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 44);
        --count;
        dest += 44;
    }
    return dest;
}
