// compiler: msvc8
#include <stdarg.h>

extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char*, unsigned, unsigned, const char*, va_list);

extern "C" int __cdecl sub_00F61790(char* dest, unsigned size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int result = _vsnprintf_s(dest, size, size, format, args);
    va_end(args);
    return result;
}
