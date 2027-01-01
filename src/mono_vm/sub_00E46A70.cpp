// compiler: msvc8
#include <stdarg.h>

extern "C" __declspec(dllimport) int __cdecl vprintf(const char*, va_list);

extern "C" int __cdecl sub_00E46A70(const char* format, ...) {
    va_list args;
    va_start(args, format);
    int result = vprintf(format, args);
    va_end(args);
    return result;
}
