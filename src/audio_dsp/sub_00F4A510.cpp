// compiler: msvc8
#include <stdarg.h>
extern "C" void __cdecl sub_00F51C40(unsigned*);
extern "C" const char* __cdecl sub_00F4F870(unsigned*, const char*, va_list);

extern "C" const char* __cdecl sub_00F4A510(unsigned* p, const char* format, ...) {
    unsigned* state = (unsigned*)p[4];
    if (state[17] >= state[16])
        sub_00F51C40(p);
    va_list args;
    va_start(args, format);
    const char* result = sub_00F4F870(p, format, args);
    va_end(args);
    return result;
}
