// compiler: msvc8
#include <stdarg.h>

extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char*, unsigned, const char*, va_list);

extern "C" int __cdecl sub_00E47AF0(char* dest, unsigned size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int result = _vsnprintf(dest, size, format, args);
    va_end(args);
    return result;
}
