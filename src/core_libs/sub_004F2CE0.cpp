// compiler: msvc8
#include <stdarg.h>

extern "C" int __cdecl sub_004FDC10(void*, const void*, va_list);

extern "C" int __cdecl sub_004F2CE0(void* dest, const void* format, ...) {
    va_list args;
    va_start(args, format);
    int result = sub_004FDC10(dest, format, args);
    va_end(args);
    return result;
}
