// compiler: msvc8
#include <stdarg.h>

extern "C" int __cdecl sub_00F4F870(void*, const char*, va_list);

extern "C" int __cdecl sub_00F4FB20(void* p, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int result = sub_00F4F870(p, format, args);
    va_end(args);
    return result;
}
