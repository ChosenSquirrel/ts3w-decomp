// compiler: msvc8
#include <stdarg.h>

extern "C" void __cdecl sub_00F4BA00(unsigned*, int);
extern "C" const char* __cdecl sub_00F4A4E0(unsigned*, const char*, va_list);
extern "C" void __cdecl sub_00F4ADB0(unsigned*, int);
extern "C" int __cdecl sub_00F4AD60(unsigned*);

extern "C" int __cdecl sub_00F4BA70(unsigned* p, const char* format, ...) {
    sub_00F4BA00(p, 1);
    va_list args;
    va_start(args, format);
    sub_00F4A4E0(p, format, args);
    va_end(args);
    sub_00F4ADB0(p, 2);
    return sub_00F4AD60(p);
}
