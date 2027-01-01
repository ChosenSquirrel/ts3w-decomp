// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" __declspec(dllimport) unsigned __stdcall UnDecorateSymbolName(const char*, char*, unsigned, unsigned);
extern "C" unsigned __cdecl sub_004D2080(const char*, char*, unsigned);

extern "C" unsigned __cdecl sub_004D2140(const char* text, char* dest, unsigned size, unsigned mode) {
    *dest = 0;

    if (mode == 1) {
        if (!UnDecorateSymbolName(text, dest, size, 0x2E0))
            *dest = 0;
    } else if (mode == 2) {
        *dest = 0;
        return 0;
    } else if (mode == 3) {
        return sub_004D2080(text, dest, size);
    }
    return strlen(dest);
}
