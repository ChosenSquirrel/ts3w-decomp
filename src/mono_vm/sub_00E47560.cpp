// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned, unsigned, int (__cdecl *)(const void*, const void*));

extern "C" void __cdecl sub_00E47560(unsigned* p, int (__cdecl *compare)(const void*, const void*)) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108CE7C, 186, (const char*)0x108CA70);
        return;
    }
    qsort((void*)p[0], p[1], 4, compare);
}
