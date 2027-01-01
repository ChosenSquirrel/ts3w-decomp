// compiler: msvc8
#include <string.h>

extern "C" unsigned __cdecl sub_00ADEA60(unsigned dest, unsigned count, const void* value) {
    while (count > 0) {
        if (dest)
            memcpy((void*)dest, value, 28);
        --count;
        dest += 28;
    }
    return dest;
}
