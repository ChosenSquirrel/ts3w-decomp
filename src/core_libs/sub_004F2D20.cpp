// compiler: msvc8
#include <stdarg.h>

extern "C" int __cdecl sub_004FD370(void*, unsigned, const void*, va_list);

extern "C" int __cdecl sub_004F2D20(void* dest, unsigned size, const void* format, ...) {
    va_list args;
    va_start(args, format);
    int result = sub_004FD370(dest, size, format, args);
    va_end(args);
    return result;
}
