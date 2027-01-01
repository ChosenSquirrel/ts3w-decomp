// compiler: msvc8
#include <stdarg.h>

extern "C" __declspec(dllimport) int __cdecl vsprintf(char*, const char*, va_list);

extern "C" int __cdecl sub_00E47AD0(char* dest, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int result = vsprintf(dest, format, args);
    va_end(args);
    return result;
}
