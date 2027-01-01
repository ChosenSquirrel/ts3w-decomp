// compiler: msvc8
#include <stdarg.h>

extern "C" int __cdecl sub_004FBE80(void*, unsigned, const void*, va_list);

extern "C" int __cdecl sub_004FBF60(void* dest, unsigned size, const void* format, ...) {
    va_list args;
    va_start(args, format);
    int result = sub_004FBE80(dest, size, format, args);
    va_end(args);
    return result;
}
