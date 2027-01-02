// compiler: msvc8
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" int __cdecl sub_00E46C00(void*, const char*, va_list);

extern "C" int __cdecl sub_00E46D80(void* p, const char* format, ...) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108CDC8, 79, (const char*)0x108CDE8);
        return 0;
    }
    if (!format) {
        printf((const char*)0x108CA30, (const char*)0x108CDC8, 80, (const char*)0x108CDB0);
        return 0;
    }
    va_list args;
    va_start(args, format);
    int result = sub_00E46C00(p, format, args);
    va_end(args);
    return result;
}
