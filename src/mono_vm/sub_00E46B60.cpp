// compiler: msvc8
#include <stdarg.h>
extern "C" void __cdecl sub_00EBBA90(char**, const char*, va_list);
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" void __cdecl sub_00D70A60(unsigned);
extern "C" __declspec(dllimport) void __cdecl abort();

extern "C" void __cdecl sub_00E46B60(const char* format, ...) {
    va_list args;
    va_start(args, format);
    char* text;
    sub_00EBBA90(&text, format, args);
    va_end(args);
    printf((const char*)0xFB619C, (const char*)0xF97F7A, (const char*)0xF97F7A, text);
    sub_00D70A60((unsigned)text);
    if (*(unsigned char*)0x11944DC & 16)
        abort();
}
